#ifndef ABOUTDEVDIALOG_H
#define ABOUTDEVDIALOG_H

#include <QDialog>

namespace Ui {
class AboutDevDialog;
}

class AboutDevDialog : public QDialog
{
    Q_OBJECT

public:
    explicit AboutDevDialog(QWidget *parent = nullptr);
    ~AboutDevDialog();

private:
    Ui::AboutDevDialog *ui;
};

#endif // ABOUTDEVDIALOG_H
