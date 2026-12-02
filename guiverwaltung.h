#ifndef GUIVERWALTUNG_H
#define GUIVERWALTUNG_H

#include <QMainWindow>
#include <tierverwaltung.h>
#include <personalverwaltung.h>

QT_BEGIN_NAMESPACE //k
namespace Ui {
class guiverwaltung;
}
QT_END_NAMESPACE

class guiverwaltung : public QMainWindow
{
    Q_OBJECT

public:
    explicit guiverwaltung(QWidget *parent = nullptr);
    ~guiverwaltung() override;
private slots:
    void On_Tierwindow_Clicked();
    void On_Personalwindow_Clicked();
    void Action_TierJsonSpeichern_Triggered();
    void Action_PersonalJsonSpeichern_Triggered();
    void Action_TierJsonLaden_Triggered();
    void Action_PersonalJsonLaden_Triggered();

    //tier
    // void On_TierSpeichern_Clicked();
    // void On_TierLaden_Clicked();
    // void On_TierRefresh_Clicked();
    // void Clear_NormalTiere();

    // //personal
    // void On_Ranger_Clicked();
    // void On_Verwaltung_Clicked();
    // void On_Wissenschaftler_Clicked();
    // void On_CSVSpeichern_Clicked();
    // void On_CSVLaden_Clicked();
    // void On_PersonenRefresh_Clicked() ;
    // void Clear_Personal();

private:
    Ui::guiverwaltung *ui;
    Tierverwaltung m_tierverwaltung;
    Personalverwaltung m_personalverwaltung;
};
#endif // GUIVERWALTUNG_H



//notes for tmrw
//doubles and int more than two digits
// reset the buttons everytime u add
