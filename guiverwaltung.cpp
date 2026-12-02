#include "guiverwaltung.h"
#include "ui_guiverwaltung.h"
#include "QString"
#include"tierwindow.h"
#include "personwindow.h"

guiverwaltung::guiverwaltung(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::guiverwaltung)
{
    ui->setupUi(this);
    connect(ui->Push_Tierverwaltung, &QAbstractButton::clicked, this, &guiverwaltung::On_Tierwindow_Clicked);
    connect(ui->Push_Personverwaltung, &QAbstractButton::clicked, this, &guiverwaltung::On_Personalwindow_Clicked);
    connect(ui->actionTiere_speichern_JSON, &QAction::triggered,this, &guiverwaltung::Action_TierJsonSpeichern_Triggered);
    connect(ui->actionPersonen_speichern_JSON, &QAction::triggered,this, &guiverwaltung::Action_PersonalJsonSpeichern_Triggered);
    connect(ui->actionTiere_laden_JSON, &QAction::triggered,this, &guiverwaltung::Action_TierJsonLaden_Triggered);
    connect(ui->actionPersonen_laden_JSON, &QAction::triggered,this, &guiverwaltung::Action_PersonalJsonLaden_Triggered);
    connect(ui->actionBeenden, &QAction::triggered,this,&QWidget::close);

}

guiverwaltung::~guiverwaltung()
{
    delete ui;
}

void guiverwaltung::On_Tierwindow_Clicked()
{
    TierWindow window(m_tierverwaltung,this);
    window.exec();

}

void guiverwaltung::On_Personalwindow_Clicked()
{
    PersonWindow window(m_personalverwaltung,this);
    window.exec();
}

void guiverwaltung::Action_TierJsonSpeichern_Triggered()
{
    m_tierverwaltung.JSONSpeichern();
}

void guiverwaltung::Action_PersonalJsonSpeichern_Triggered()
{
    m_personalverwaltung.JSONSpeichern();
}

void guiverwaltung::Action_TierJsonLaden_Triggered()
{
    m_tierverwaltung.JSONLaden();
}

void guiverwaltung::Action_PersonalJsonLaden_Triggered()
{
m_personalverwaltung.JSONLaden();
}

