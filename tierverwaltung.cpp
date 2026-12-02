#include "tierverwaltung.h"
#include "reptil.h"
#include "saeugetier.h"
#include "vogel.h"
#include <iostream>
#include <fstream>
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

void Tierverwaltung::JSONSpeichern()
{
    json GesamtTiereliste;
    json Speziesjson;


    if(TierListe.empty()){
        return;
    }
    for(auto a: TierListe){
        if(a->zeichen==1){
            string typ= "Saeugetier";
            json Saeugetierjson;
            Saeugetier *s=dynamic_cast<Saeugetier*>(a);
            //normal
            Saeugetierjson["typ"]= typ;
            Saeugetierjson["bezeichnung"]=s->bezeichnung();
            Saeugetierjson["gefaehrdet"]=s->gefaehrdet();
            Saeugetierjson["raubtier"]=s->raubtier();
            Saeugetierjson["anzahl"]=s->anzahl();
            //spezifisch

            Saeugetierjson["rudelTier"]=s->rudelTier();
            Saeugetierjson["tragzeit"]=s->tragzeit();
            Saeugetierjson["durchschnittsgewicht"]=s->durschnittsgewicht();
            GesamtTiereliste.push_back(Saeugetierjson);
        }
            else if(a->zeichen==2){
            string typ= "Reptil";
            json Reptiljson;
            Reptil *r=dynamic_cast<Reptil*>(a);
            //normal
            Reptiljson["typ"]= typ;
            Reptiljson["bezeichnung"]=r->bezeichnung();
            Reptiljson["gefaehrdet"]=r->gefaehrdet();
            Reptiljson["raubtier"]=r->raubtier();
            Reptiljson["anzahl"]=r->anzahl();
            //spezifisch

            Reptiljson["giftig"]=r->giftig();
            Reptiljson["optimaleTemperatur"]=r->optimaleTemperatur();
            Reptiljson["wechselwarm"]=r->wechselwarm();
            GesamtTiereliste.push_back(Reptiljson);
            }
        else if(a->zeichen==3){
            string typ= "Vogel";
            json Vogeljson;
            Vogel *v=dynamic_cast<Vogel*>(a);
            //normal
            Vogeljson["typ"]= typ;
            Vogeljson["bezeichnung"]=v->bezeichnung();
            Vogeljson["gefaehrdet"]=v->gefaehrdet();
            Vogeljson["raubtier"]=v->raubtier();
            Vogeljson["anzahl"]=v->anzahl();
            //spezifisch

            Vogeljson["zugvogel"]=v->zugvogel();
            Vogeljson["flugreichweite"]=v->flugreichweite();
            Vogeljson["fluegelspannweite"]=v->fluegelspannweite();
            GesamtTiereliste.push_back(Vogeljson);

            }

    }

    Speziesjson["spezies"] = GesamtTiereliste;
    ofstream outputjson("Tiere.json");
    outputjson<<Speziesjson.dump(4);
    outputjson.close();

}

void Tierverwaltung::JSONLaden()
{
    ifstream file("Tiere.json");
    if (!file.is_open()) {
        cerr << "Error: Could not open file!" << endl;
        return;
    }
    json data = json::parse(file);
    string typ;
    //normale attributen
    string bezeichnung;
    int anzahl;
    bool raubtier,gefaehrdet;
    for (const auto& a : data["spezies"]) {
        typ = a.at("typ").get<string>();
        if(typ=="Saeugetier"){
        int zeichen=1,tragzeit;
        double durchschnittsgewicht;
        bool rudelTier;
        //normal
        bezeichnung=a.at("bezeichnung").get<string>();
        anzahl=a.at("anzahl").get<int>();
        raubtier=a.at("raubtier").get<bool>();
        gefaehrdet=a.at("gefaehrdet").get<bool>();

        tragzeit=a.at("tragzeit").get<int>();
        durchschnittsgewicht=a.at("durchschnittsgewicht").get<double>();
        rudelTier=a.at("rudelTier").get<bool>();

        createSaeugetier( rudelTier,  tragzeit,  durchschnittsgewicht,
        bezeichnung,  gefaehrdet,  raubtier,  anzahl,  zeichen);

        } else if (typ=="Reptil"){
            int zeichen=2;
            bool giftig;
            double optimaleTemperatur;
            bool wechselwarm;
            bezeichnung=a.at("bezeichnung").get<string>();
            anzahl=a.at("anzahl").get<int>();
            raubtier=a.at("raubtier").get<bool>();
            gefaehrdet=a.at("gefaehrdet").get<bool>();

            giftig=a.at("giftig").get<bool>();
            optimaleTemperatur=a.at("optimaleTemperatur").get<double>();
            wechselwarm=a.at("wechselwarm").get<bool>();

            createReptil( giftig,  optimaleTemperatur,  wechselwarm,
            bezeichnung,  gefaehrdet,  raubtier,  anzahl,  zeichen);

        } else if (typ=="Vogel"){
            int zeichen=3;
            bool zugvogel;
            double flugreichweite,fluegelspannweite;
            bezeichnung=a.at("bezeichnung").get<string>();
            anzahl=a.at("anzahl").get<int>();
            raubtier=a.at("raubtier").get<bool>();
            gefaehrdet=a.at("gefaehrdet").get<bool>();

            zugvogel=a.at("zugvogel").get<bool>();
            flugreichweite= a.at("flugreichweite").get<double>();
            fluegelspannweite= a.at("fluegelspannweite").get<double>();

            createVoegel(zugvogel,flugreichweite,fluegelspannweite,
            bezeichnung,gefaehrdet,raubtier,anzahl,zeichen);

        }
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




// void Tierverwaltung::BinaerSpeichern()
// {

//         string dateiname;
//         dateiname= "Tierliste.txt";
//         ofstream ausgabe;
//         ausgabe.open(dateiname,ios::out|ios::binary);
//         for(auto a:TierListe){
//             a->serialize(ausgabe);
//         }
//         ausgabe.close();

// }

// void Tierverwaltung::BinaerLaden()
// {
//     string dateiname;
//     dateiname= "Tierliste.txt";
//     ifstream eingabe;
//     eingabe.open(dateiname,ios::in|ios::binary);
//     if(eingabe){
//         int zeichen;
//         while(eingabe.read((char*)&zeichen, sizeof(zeichen))){
//             Tier* tier=nullptr;
//             if(zeichen==1){
//                 tier=new Saeugetier(false,0,0,"",false,false,0,1);
//             } else if(zeichen==2){
//                 tier=new Vogel(false,0,0,"",false,false,0,2);
//             } else if(zeichen==3){
//                 tier=new Reptil(false,0,false,"",false,false,0,3);
//             } else {
//                 //
//             }
//             tier->deserialize(eingabe);
//             TierListe.push_back(tier);
//         }
//         eingabe.close();
//     }
// }


