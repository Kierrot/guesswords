#ifndef GAMELOGIC_H
#define GAMELOGIC_H

#include <QString>
#include <QStringList>

class GameLogic
{
public:
    GameLogic();
    static QString lastError;

    static QStringList filterFormableWords(QStringList &input);
    static bool isWordFormableFrom(QString sampleWord, QString compareWord);
    static bool isValidWord(QString sampleWord);
    static bool isValidInput(QStringList &input);
};

#endif // GAMELOGIC_H
