#include "personwindow.h"
#include "persondialog.h"
#include "ui_personwindow.h"

PersonWindow::PersonWindow(Personalverwaltung &verwaltung, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::PersonWindow),
    m_personalverwaltung(verwaltung)
{
    ui->setupUi(this);
    connect(ui->Push_neu, &QAbstractButton::clicked, this, &PersonWindow::addPerson);
    connect(ui->Push_ok, &QAbstractButton::clicked, this, &QWidget::close);
}



PersonWindow::~PersonWindow()
{
    delete ui;
}

void PersonWindow::addPerson()
{
    Persondialog window(m_personalverwaltung,this);
    window.exec();
}

void PersonWindow::removePerson()
{
    int row= ui->ListWidget_Personen->currentRow();
    if(row>=0){
    m_personalverwaltung.Personaldelete(row);
    }
    on_Push_Reffresh_clicked();
}

void PersonWindow::openDetail(int row)
{
    if(row<0){
        return;
    }
    Persondialog window(m_personalverwaltung, this);
    window.setEditIndex(row);    // send the row
    window.exec();
    on_Push_Reffresh_clicked();
}

void PersonWindow::on_Push_Reffresh_clicked()
{
    ui->ListWidget_Personen->clear();
    const QVector<QString> allePersonen = m_personalverwaltung.PersonalenRefresh();
    for (const auto &a : allePersonen)
    {
        ui->ListWidget_Personen->addItem(a);
    }
}


void PersonWindow::on_ListWidget_Personen_doubleClicked(const QModelIndex &index)
{
    openDetail(index.row());
}


void PersonWindow::on_Push_Loeschen_clicked()
{
    int row= ui->ListWidget_Personen->currentRow();
    if(row>=0){
        m_personalverwaltung.Personaldelete(row);
    }
    on_Push_Reffresh_clicked();
}

