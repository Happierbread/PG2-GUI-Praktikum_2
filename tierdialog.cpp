#include "tierdialog.h"
#include "ui_tierdialog.h"

TierDialog::TierDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TierDialog)
{
    ui->setupUi(this);
}

TierDialog::~TierDialog()
{
    delete ui;
}
