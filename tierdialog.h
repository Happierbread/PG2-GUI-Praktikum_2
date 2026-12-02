#ifndef TIERDIALOG_H
#define TIERDIALOG_H

#include <QDialog>
#include <tierverwaltung.h>
#include <personalverwaltung.h>
namespace Ui {
class TierDialog;
}

class TierDialog : public QDialog
{
    Q_OBJECT

public:
    explicit TierDialog(Tierverwaltung &verwaltung,QWidget *parent = nullptr);
    ~TierDialog();
    void setEditIndex(int row);
private slots:


    void on_Next_sauege_clicked();

    void on_Previous_reptil_clicked();

    void on_Next_Reptil_clicked();

    void on_Previous_zug_clicked();



    void CreateSauegetier();
    void CreateReptil();
    void CreateVogel();
    void AppendSauegetier();
    void AppendReptil();
    void AppendVogel();

    void on_Push_Save_clicked();


private:
    Ui::TierDialog *ui;
    Tierverwaltung &m_tierverwaltung;
    int m_editIndex=-1;
};

#endif // TIERDIALOG_H
