#include "tierverwaltung.h"
#include "reptil.h"
#include "saeugetier.h"
#include "vogel.h"
using namespace std;

Tierverwaltung::Tierverwaltung() {}

void Tierverwaltung::createSaeugetier(bool rudelTier, int tragzeit, double durchschnittsgewicht,
const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen)
{
    Tier *tier= new Saeugetier(rudelTier,tragzeit,durchschnittsgewicht,
    bezeichnung,gefaehrdet,raubtier,anzahl,zeichen);
    TierListe.push_back(tier);
}

void Tierverwaltung::createVoegel(bool zugvogel, double flugreichweite, double fluegelspannweite, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen)
{
    Tier *tier= new Vogel(zugvogel,flugreichweite,fluegelspannweite,
    bezeichnung,gefaehrdet,raubtier,anzahl,zeichen);
    TierListe.push_back(tier);
}

vector<string> Tierverwaltung::refresh()
{
    vector<string> alleTiere; //here needs vector so it gets stored one by one
    for(auto a: TierListe){

        alleTiere.push_back(a->TiereAnzeigen());
    }
    return alleTiere;
}

void Tierverwaltung::BinaerSpeichern()
{

        string dateiname;
        dateiname= "Tierliste.txt";
        ofstream ausgabe;
        ausgabe.open(dateiname,ios::out|ios::binary);
        for(auto a:TierListe){
            a->serialize(ausgabe);
        }
        ausgabe.close();

}

void Tierverwaltung::BinaerLaden()
{
    string dateiname;
    dateiname= "Tierliste.txt";
    ifstream eingabe;
    eingabe.open(dateiname,ios::in|ios::binary);
    if(eingabe){
        int zeichen;
        while(eingabe.read((char*)&zeichen, sizeof(zeichen))){
            Tier* tier=nullptr;
            if(zeichen==1){
                tier=new Saeugetier(false,0,0,"",false,false,0,1);
            } else if(zeichen==2){
                tier=new Vogel(false,0,0,"",false,false,0,2);
            } else if(zeichen==3){
                tier=new Reptil(false,0,false,"",false,false,0,3);
            } else {
                //
            }
            tier->deserialize(eingabe);
            TierListe.push_back(tier);
        }
        eingabe.close();
    }
}

void Tierverwaltung::tierdelete(int index)
{

    delete TierListe[index];
    TierListe.erase(TierListe.begin()+ index);
}


void Tierverwaltung::createReptil(bool giftig, double optimaleTemperatur, bool wechselwarm,
const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen)
{
    Tier *tier= new Reptil(giftig,optimaleTemperatur,wechselwarm,bezeichnung
    ,gefaehrdet,raubtier,anzahl,zeichen);
    TierListe.push_back(tier);
}


