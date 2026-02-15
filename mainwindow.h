#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <vector>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    void showMessage(QString string);
    QString toString(QStringList input, int startFrom);
    void highlightError(const QStringList& words, const std::vector<bool>& isValid);

private slots:
    void showAboutDialog();
    void showAboutDevDialog();
    void buttonAction();
};
#endif // MAINWINDOW_H
