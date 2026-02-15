#include "aboutdevdialog.h"
#include "ui_aboutdevdialog.h"

AboutDevDialog::AboutDevDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AboutDevDialog)
{
    ui->setupUi(this);
}

AboutDevDialog::~AboutDevDialog()
{
    delete ui;
}
