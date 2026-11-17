#include "reptil.h"
#include <iostream>
#include <sstream>
using namespace std;




Reptil::Reptil(bool giftig, double optimaleTemperatur, bool wechselwarm, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen) : Tier(bezeichnung, gefaehrdet, raubtier, anzahl, zeichen),
    m_giftig(giftig),
    m_optimaleTemperatur(optimaleTemperatur),
    m_wechselwarm(wechselwarm)
{}

string Reptil::TiereAnzeigen()
{

    ostringstream out;
    out<<Tier:: TiereAnzeigen();
    out<<"-------------------------------------------------------------"<<endl;
    out<<"Tier: Reptil"<<endl;
    Tier::TiereAnzeigen();
    out<<"Optimale Temperatur: "<<m_optimaleTemperatur<<" Celcius "<<endl;
    out<<"Giftig: ";
    if(!m_giftig){
        out<<"nein"<<endl;
    } else out<<"ja"<<endl;
    out<<"Wechselwarm: ";
    if(!m_wechselwarm){
        out<<"nein"<<endl;
    } else out<<"ja"<<endl;
    out<<"-------------------------------------------------------------"<<endl;
    return out.str();
}

void Reptil::serialize(ofstream& ausgabe)
{
    Tier::serialize(ausgabe);

    ausgabe.write((char*)&m_optimaleTemperatur,sizeof(m_optimaleTemperatur));
    ausgabe.write((char*)&m_giftig, sizeof(m_giftig));
    ausgabe.write((char*)&m_wechselwarm, sizeof(m_wechselwarm));

}



void Reptil::deserialize(ifstream&eingabe)
{
    Tier::deserialize(eingabe);
    eingabe.read((char*)&m_optimaleTemperatur,sizeof(m_optimaleTemperatur));
    eingabe.read((char*)&m_giftig, sizeof(m_giftig));
    eingabe.read((char*)&m_wechselwarm, sizeof(m_wechselwarm));

}




