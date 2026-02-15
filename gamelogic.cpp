#include "gamelogic.h"
#include <vector>

GameLogic::GameLogic() {}
QString GameLogic::lastError = "undefined";

QStringList GameLogic::filterFormableWords(QStringList &input){
    QStringList result;
    for (const QString& word : input) {
        if(GameLogic::isWordFormableFrom(input[0], word)){
            result.push_back(word);
        }
    }
    return result;
}

bool GameLogic::isWordFormableFrom(QString sampleWord, QString compareWord){
    if (compareWord.size() > sampleWord.size())
        return false;

    sampleWord = sampleWord.toLower();
    compareWord = compareWord.toLower();

    std::vector<bool> inUse(sampleWord.length(), false);
    for(QChar& cChar : compareWord){
        bool isInSample = false;

        for(int j = 0; j < sampleWord.length(); j++){
            if(cChar == sampleWord[j] && inUse[j] == false){
                inUse[j] = true;
                isInSample = true;
                break;
            }
        }
        if(!isInSample)
            return false;
    }
    return true;
}

bool GameLogic::isValidWord(QString sampleWord){
    if(sampleWord.length() > 18){
        lastError = "Присутствуют слова длиннее 18 символов. Прекращение выполнения...";
        return false;
    }

    for(QChar symbol : sampleWord){
        if(!symbol.isLetter()){
            lastError = "Небуквенные значения в поле ввода. Прекращение выполнения...";
            return false;
        }
    }
    return true;
}

bool GameLogic::isValidInput(QStringList &input){
    if(input.length() < 1)
    {
        lastError = "Пустой ввод. Прекращение выполнения...";
        return false;
    }

    if(input.length() < 2)
    {
        lastError = "Нет слов для сравнения. Прекращение выполнения...";
        return false;
    }

    for(int i = 0; i < input.length(); i++){
        if(!isValidWord(input[i])){
            return false;
        }
    }
    return true;
}


