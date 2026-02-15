
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "aboutdialog.h"
#include "aboutdevdialog.h"
#include "gamelogic.h"
#include <QThread>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->resultArea->setReadOnly(true);
    ui->_sample_word_label->setStyle(ui->resultArea->style());
    this->setMenuBar(ui->menubar);
    connect(ui->action_about, &QAction::triggered, this, &MainWindow::showAboutDialog);
    connect(ui->action_devinfo, &QAction::triggered, this, &MainWindow::showAboutDevDialog);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::buttonAction);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::showAboutDialog() {
    AboutDialog dialog(this);
    dialog.exec();
}

void MainWindow::showAboutDevDialog(){
    AboutDevDialog dialog(this);
    dialog.exec();
}

void MainWindow::buttonAction(){
    QStringList inputLine;
    inputLine = (ui->inputArea->toPlainText()).split(' ', Qt::SkipEmptyParts);
    showMessage("Валидация инпута");
    if(GameLogic::isValidInput(inputLine)){
        ui->_sample_word_label->setText(inputLine[0]);
        showMessage("Выбор подходящих слов");
        inputLine = GameLogic::filterFormableWords(inputLine);
        showMessage("Вывод результата");
        ui->resultArea->setPlainText(toString(inputLine, 1));
        showMessage("Выполнено");
    }
    else showMessage(GameLogic::lastError);
}

void MainWindow::showMessage(QString messageText){
    ui->statusbar->showMessage(messageText);
    QCoreApplication::processEvents();
    QThread::msleep(300);
}

QString MainWindow::toString(QStringList input, int startFrom){
    QString resultString;
    for (int i = startFrom; i < input.size(); i++) {
        resultString += QString(input[i]) + "\n";

    }
    return resultString;
}
