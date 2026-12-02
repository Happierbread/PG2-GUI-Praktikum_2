#include "tierdialog.h"
#include "ui_tierdialog.h"
#include "reptil.h"
#include "saeugetier.h"
#include "vogel.h"




TierDialog::TierDialog(Tierverwaltung &verwaltung, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TierDialog),
    m_tierverwaltung(verwaltung)
{
    ui->setupUi(this);
    connect(ui->Push_cancl, &QAbstractButton::clicked, this, &QWidget::close);


}

TierDialog::~TierDialog()
{
    delete ui;
}





void TierDialog::on_Next_sauege_clicked()
{
    ui->Stacked_Tier->setCurrentIndex(1);
}


void TierDialog::on_Previous_reptil_clicked()
{
    ui->Stacked_Tier->setCurrentIndex(0);
}


void TierDialog::on_Next_Reptil_clicked()
{
    ui->Stacked_Tier->setCurrentIndex(2);
}


void TierDialog::on_Previous_zug_clicked()
{
    ui->Stacked_Tier->setCurrentIndex(1);
}

void TierDialog::setEditIndex(int row)
{
    m_editIndex= row;
    Tier *tier = m_tierverwaltung.TierListe[row];
    ui->Stacked_Tier->setCurrentIndex(tier->zeichen - 1);


    ui->Next_sauege->hide();
    ui->Next_Reptil->hide();
    ui->Previous_reptil->hide();
    ui->Previous_zug->hide();


    ui->Line_Bezeichnung->setText(QString::fromStdString(tier->bezeichnung()));
    ui->SpinAnzahl->setValue(tier->anzahl());
    ui->Check_Gefaehrdet->setChecked(tier->gefaehrdet());
    ui->Check_Raubtier->setChecked(tier->raubtier());


    if (tier->zeichen == 1) {
        Saeugetier *s = dynamic_cast<Saeugetier*>(tier);
        if (s) {
            ui->SpinDouble_Durchschnitt->setValue(s->durschnittsgewicht());
            ui->Check_Rudel->setChecked(s->rudelTier());
            ui->Spin_Tragzeit->setValue(s->tragzeit());
        }
    }
    else if (tier->zeichen == 2) {
        Reptil *r = dynamic_cast<Reptil*>(tier);
        if (r) {
            ui->Check_Giftig->setChecked(r->giftig());
            ui->Check_Wechselwarm->setChecked(r->wechselwarm());
            ui->SpinDouble_optimaleTemperatur->setValue(r->optimaleTemperatur());
        }
    }
    else if (tier->zeichen == 3) {
        Vogel *v = dynamic_cast<Vogel*>(tier);
        if (v) {
            ui->SpinDoubleFluegelspannweite->setValue(v->fluegelspannweite());
            ui->Check_Zugvogel->setChecked(v->zugvogel());
            ui->SpinDOuble_Flugreichweite->setValue(v->flugreichweite());
        }
    }


}




void TierDialog::CreateSauegetier()
{
    int zeichen=1;
    string bezeichnung;
    int anzahl,tragzeit;
    double durchschnittsgewicht;
    bool rudelTier,raubtier,gefaehrdet;

    //normal
    bezeichnung=ui->Line_Bezeichnung->text().toStdString();
    anzahl= ui->SpinAnzahl->text().toInt();
    gefaehrdet=ui->Check_Gefaehrdet->isChecked();
    raubtier=ui->Check_Raubtier->isChecked();
    //spezifisch
    durchschnittsgewicht= ui->SpinDouble_Durchschnitt->text().toDouble();
    rudelTier=ui->Check_Rudel->isChecked();
    tragzeit=ui->Spin_Tragzeit->text().toInt();


    if(!bezeichnung.empty()){
        m_tierverwaltung.createSaeugetier( rudelTier,  tragzeit,  durchschnittsgewicht,
        bezeichnung,  gefaehrdet,  raubtier,  anzahl,  zeichen);
    }

}

void TierDialog::CreateReptil()
{
    int zeichen=2;
    string bezeichnung;
    int anzahl;
    double optimaleTemperatur;
    bool giftig,wechselwarm,gefaehrdet,raubtier;

    //normal
    bezeichnung=ui->Line_Bezeichnung->text().toStdString();
    anzahl= ui->SpinAnzahl->text().toInt();
    gefaehrdet=ui->Check_Gefaehrdet->isChecked();
    raubtier=ui->Check_Raubtier->isChecked();


    //spezifisch
    giftig=ui->Check_Giftig->isChecked();
    wechselwarm=ui->Check_Wechselwarm->isChecked();
    optimaleTemperatur= ui->SpinDouble_optimaleTemperatur->text().toDouble();

    if(!bezeichnung.empty()){
        m_tierverwaltung.createReptil(giftig, optimaleTemperatur,  wechselwarm,
        bezeichnung, gefaehrdet, raubtier, anzahl,zeichen);
    }
}

void TierDialog::CreateVogel()
{
    int zeichen=3;
    string bezeichnung;
    int anzahl;
    double flugreichweite,fluegelspannweite;
    bool zugvogel,raubtier,gefaehrdet;

    //normal
    bezeichnung=ui->Line_Bezeichnung->text().toStdString();
    anzahl= ui->SpinAnzahl->text().toInt();
    gefaehrdet=ui->Check_Gefaehrdet->isChecked();
    raubtier=ui->Check_Raubtier->isChecked();
    //spezifisch
    fluegelspannweite= ui->SpinDoubleFluegelspannweite->text().toDouble();
    zugvogel=ui->Check_Zugvogel->isChecked();
    flugreichweite=ui->SpinDOuble_Flugreichweite->text().toDouble();



    if(!bezeichnung.empty()){
        m_tierverwaltung.createVoegel( zugvogel,  flugreichweite,  fluegelspannweite,
        bezeichnung,  gefaehrdet,  raubtier,  anzahl,  zeichen);
    }
}

void TierDialog::AppendSauegetier()
{
    int row= m_editIndex;
    Tier *tier = m_tierverwaltung.TierListe[row];
    if(tier->zeichen==1){

        string bezeichnung;
        int anzahl,tragzeit;
        double durchschnittsgewicht;
        bool rudelTier,raubtier,gefaehrdet;

        //normal
        bezeichnung=ui->Line_Bezeichnung->text().toStdString();
        anzahl= ui->SpinAnzahl->text().toInt();
        gefaehrdet=ui->Check_Gefaehrdet->isChecked();
        raubtier=ui->Check_Raubtier->isChecked();
        //spezifisch
        durchschnittsgewicht= ui->SpinDouble_Durchschnitt->text().toDouble();
        rudelTier=ui->Check_Rudel->isChecked();
        tragzeit=ui->Spin_Tragzeit->text().toInt();
        if(!bezeichnung.empty()){
        Saeugetier *s = dynamic_cast<Saeugetier*>(tier);
        s->setBezeichnung(bezeichnung);
        s->setAnzahl(anzahl);
        s->setGefaehrdet(gefaehrdet);
        s->setRaubtier(raubtier);
        s->setDurschnittsgewicht(durchschnittsgewicht);
        s->setRudelTier(rudelTier);
        s->setTragzeit(tragzeit);
        }

}
}

void TierDialog::AppendVogel()
{
    int row= m_editIndex;
    Tier *tier = m_tierverwaltung.TierListe[row];
    if(tier->zeichen==3){
        string bezeichnung;
        int anzahl;
        double flugreichweite,fluegelspannweite;
        bool zugvogel,raubtier,gefaehrdet;

        //normal
        bezeichnung=ui->Line_Bezeichnung->text().toStdString();
        anzahl= ui->SpinAnzahl->text().toInt();
        gefaehrdet=ui->Check_Gefaehrdet->isChecked();
        raubtier=ui->Check_Raubtier->isChecked();
        //spezifisch
        fluegelspannweite= ui->SpinDoubleFluegelspannweite->text().toDouble();
        zugvogel=ui->Check_Zugvogel->isChecked();
        flugreichweite=ui->SpinDOuble_Flugreichweite->text().toDouble();
        if(!bezeichnung.empty()){
            Vogel *v = dynamic_cast<Vogel*>(tier);
            v->setBezeichnung(bezeichnung);
            v->setAnzahl(anzahl);
            v->setGefaehrdet(gefaehrdet);
            v->setRaubtier(raubtier);

            v->setFluegelspannweite(fluegelspannweite);
            v->setZugvogel(zugvogel);
            v->setFlugreichweite(flugreichweite);
        }
    }
}



void TierDialog::AppendReptil()
{
    int row= m_editIndex;
    Tier *tier = m_tierverwaltung.TierListe[row];
    if(tier->zeichen==2){

        string bezeichnung;
        int anzahl;
        double optimaleTemperatur;
        bool giftig,wechselwarm,gefaehrdet,raubtier;

        //normal
        bezeichnung=ui->Line_Bezeichnung->text().toStdString();
        anzahl= ui->SpinAnzahl->text().toInt();
        gefaehrdet=ui->Check_Gefaehrdet->isChecked();
        raubtier=ui->Check_Raubtier->isChecked();
        //spezifisch
        giftig=ui->Check_Giftig->isChecked();
        wechselwarm=ui->Check_Wechselwarm->isChecked();
        optimaleTemperatur= ui->SpinDouble_optimaleTemperatur->text().toDouble();
        if(!bezeichnung.empty()){
            Reptil *r = dynamic_cast<Reptil*>(tier);
            r->setBezeichnung(bezeichnung);
            r->setAnzahl(anzahl);
            r->setGefaehrdet(gefaehrdet);
            r->setRaubtier(raubtier);

            r->setOptimaleTemperatur(optimaleTemperatur);
            r->setWechselwarm(wechselwarm);
            r->setGiftig(giftig);
        }
}
}


void TierDialog::on_Push_Save_clicked()
{
    if(m_editIndex==-1){
    int typ= ui->Stacked_Tier->currentIndex();
    if(typ==0){
        CreateSauegetier();
    }
    else if(typ==1){
        CreateReptil();
    }
    else if(typ==2){
        CreateVogel();
    }
        this->close();
    }
    if(m_editIndex>=0){
        AppendSauegetier();
        AppendReptil();
        AppendVogel();
    }


this->close();
    }



