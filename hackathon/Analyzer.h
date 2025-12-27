#ifndef ANALYZER_H
#define ANALYZER_H

#include <QString>
#include <QStringList>
#include <QMap>
#include <QSet>

// Keyword grouping structure
struct KeywordGroup {
    QString name;
    QString domain;
    QStringList keywords;
};

// Control classification
enum class ControlType {
    Changeable,
    NotChangeable
};

// Result of keyword detection
struct DetectionResult {
    QMap<QString, QStringList> keywords;
    QSet<QString> domains;
};

class Analyzer
{
public:
    Analyzer();
    QString analyze(const QString &input);

private:
    QStringList tokenize(const QString &input);
    DetectionResult detectKeywords(const QStringList &tokens);
};

#endif // ANALYZER_H
