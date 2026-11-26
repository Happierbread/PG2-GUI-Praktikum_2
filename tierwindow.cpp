#include "tierwindow.h"
#include "ui_tierwindow.h"

TierWindow::TierWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TierWindow)
{
    ui->setupUi(this);
}

TierWindow::~TierWindow()
{
    delete ui;
}
