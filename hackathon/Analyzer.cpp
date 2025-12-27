#include "Analyzer.h"
#include <QRegularExpression>

// Explicit control rules
static QMap<QString, ControlType> controlRules = {
    // Not changeable
    {"exam", ControlType::NotChangeable},
    {"exams", ControlType::NotChangeable},
    {"assignment", ControlType::NotChangeable},
    {"assignments", ControlType::NotChangeable},
    {"homework", ControlType::NotChangeable},
    {"school", ControlType::NotChangeable},
    {"deadline", ControlType::NotChangeable},
    {"deadlines", ControlType::NotChangeable},
    {"job", ControlType::NotChangeable},
    {"rent", ControlType::NotChangeable},
    {"tuition", ControlType::NotChangeable},
    {"boss", ControlType::NotChangeable},

    // Changeable
    {"sleep", ControlType::Changeable},
    {"schedule", ControlType::Changeable},
    {"study", ControlType::Changeable},
    {"stress", ControlType::Changeable},
    {"stressed", ControlType::Changeable},
    {"decision", ControlType::Changeable},
    {"choice", ControlType::Changeable}
};

// Domain-based suggestions
static QMap<QString, QStringList> domainSuggestions = {
    {"Health", {"rest", "sleep routine"}},
    {"Academics", {"study plan", "time management"}},
    {"Career", {"communication strategy", "career planning"}},
    {"Finance", {"budget review", "expense tracking"}},
    {"Emotional", {"stress management", "self-reflection"}},
    {"Time", {"schedule optimization"}}
};

static QString normalizeToken(const QString &token)
{
    if (token.endsWith("ing"))
        return token.left(token.length() - 3);
    if (token.endsWith("ed"))
        return token.left(token.length() - 2);
    if (token.endsWith("s"))
        return token.left(token.length() - 1);
    return token;
}

Analyzer::Analyzer() {}

QStringList Analyzer::tokenize(const QString &input)
{
    QStringList rawTokens = input
                                .toLower()
                                .split(QRegularExpression("[^a-z0-9]+"),
                                       Qt::SkipEmptyParts);

    QStringList normalized;
    for (const auto &t : rawTokens)
        normalized.append(normalizeToken(t));

    return normalized;
}

DetectionResult Analyzer::detectKeywords(const QStringList &tokens)
{
    bool academicContext = false;
    const QList<KeywordGroup> keywordGroups = {
        {"Academic Stress", "Academics",
         {"school", "homework", "course", "class", "exam", "exams", "deadline", "deadlines", "quiz", "assignment", "grade"}},

        {"Work Pressure", "Career",
         {"job", "work", "boss", "manager", "shift", "office", "collegue", "collegues"}},

        {"Emotional State", "Emotional",
         {"stress", "anxious", "overwhelm", "tire", "burnout", "sad", "angry"}},

        {"Time Constraint", "Time",
         {"busy", "late", "schedule", "time", "rush"}},

        {"Health & Energy", "Health",
         {"sleep", "insomnia", "exhaust", "sick", "fatigue", "hurt", "pain", "painful"}},

        {"Relationships", "Social",
         {"friend", "friends", "family", "relationship", "partner", "fight", "argue"}},

        {"Money & Resources", "Finance",
         {"money", "rent", "bills", "tuition", "salary", "broke"}},

        {"Uncertainty", "Decision",
         {"confused", "lost", "unsure", "decision", "choice"}}
    };

    for (const auto &token : tokens) {
        if (token == "school" || token == "exam" || token == "assignment")
            academicContext = true;
    }

    DetectionResult result;

    for (const auto &group : keywordGroups) {
        for (const auto &token : tokens) {
            if (group.keywords.contains(token)) {

                if (token == "work" && academicContext && group.domain == "Career")
                    continue;

                result.keywords[group.name].append(token);
                result.domains.insert(group.domain);
            }
        }
    }

    return result;
}

QString Analyzer::analyze(const QString &input)
{
    QStringList tokens = tokenize(input);
    DetectionResult detection = detectKeywords(tokens);

    QStringList changeable;
    QStringList notChangeable;
    QStringList suggestedFocus;

    for (const auto &token : tokens) {
        if (controlRules.contains(token)) {
            if (controlRules[token] == ControlType::Changeable)
                changeable.append(token);
            else
                notChangeable.append(token);
        }
    }

    changeable.removeDuplicates();
    notChangeable.removeDuplicates();

    for (const auto &domain : detection.domains) {
        if (domainSuggestions.contains(domain)) {
            suggestedFocus.append(domainSuggestions[domain]);
        }
    }

    suggestedFocus.removeDuplicates();

    QString output = "Detected Keywords:\n";
    for (auto it = detection.keywords.begin();
         it != detection.keywords.end(); ++it) {
        output += "- " + it.key() + ": ";
        output += it.value().join(", ");
        output += "\n";
    }

    output += "\nThings you can change:\n";
    if (changeable.isEmpty())
        output += "- None identified\n";
    else
        for (const auto &w : changeable)
            output += "- " + w + "\n";

    output += "\nThings outside your control:\n";
    if (notChangeable.isEmpty())
        output += "- None identified\n";
    else
        for (const auto &w : notChangeable)
            output += "- " + w + "\n";

    output += "\nPossible areas to focus on:\n";
    if (suggestedFocus.isEmpty())
        output += "- None identified\n";
    else
        for (const auto &s : suggestedFocus)
            output += "- " + s + "\n";

    return output;
}
