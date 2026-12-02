#include "tierwindow.h"
#include "ui_tierwindow.h"
#include "tierdialog.h"

TierWindow::TierWindow(Tierverwaltung &verwaltung,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TierWindow),
m_tierverwaltung(verwaltung)
{
    ui->setupUi(this);
    connect(ui->Push_neu, &QAbstractButton::clicked, this, &TierWindow::addTier);
    connect(ui->Push_ok, &QAbstractButton::clicked, this, &QWidget::close);
    connect(ui->Push_Refresh, &QAbstractButton::clicked, this, &TierWindow::on_Push_Refresh_clicked);

}

TierWindow::~TierWindow()
{
    delete ui;
}


void TierWindow::addTier()
{
    TierDialog window(m_tierverwaltung,this);
    window.exec();
}


void TierWindow::editTier(int row)
{
    if(row<0){
        return;
    }
    TierDialog window(m_tierverwaltung, this);
    window.setEditIndex(row);            // send the row
    window.exec();
    on_Push_Refresh_clicked();
}

// TierWindow::openDetail(int row)
// {

// }

void TierWindow::on_Push_Refresh_clicked()
{
    ui->ListWidget__AlleTiere->clear();
         vector<string> alleTiere = m_tierverwaltung.refresh();
         for (const string& tier : alleTiere)
         {
             ui->ListWidget__AlleTiere->addItem(QString::fromStdString(tier));
         }

}


void TierWindow::on_ListWidget__AlleTiere_doubleClicked(const QModelIndex &index)
{
    editTier(index.row());
}


void TierWindow::on_Push_Loeschen_clicked()
{
    int row= ui->ListWidget__AlleTiere->currentRow();
    if(row>=0){
    m_tierverwaltung.tierdelete(row);
    }
    on_Push_Refresh_clicked();

}



