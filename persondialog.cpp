#include "persondialog.h"
#include "ui_persondialog.h"

Persondialog::Persondialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Persondialog)
{
    ui->setupUi(this);
}

Persondialog::~Persondialog()
{
    delete ui;
}
