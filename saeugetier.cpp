#include "saeugetier.h"
#include <iostream>
#include <sstream>
using namespace std;

Saeugetier::Saeugetier(bool rudelTier, int tragzeit, double durchschnittsgewicht, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen) : Tier(bezeichnung, gefaehrdet, raubtier, anzahl, zeichen),
    m_rudelTier(rudelTier),
    m_tragzeit(tragzeit),
    m_durschnittsgewicht(durchschnittsgewicht)
{}

string Saeugetier::TiereAnzeigen()
{

ostringstream out;
out<<Tier:: TiereAnzeigen();
out<<"-------------------------------------------------------------"<<endl;
out<<"Tier: Saeugetier"<<endl;
Tier::TiereAnzeigen();
out<<"Tragzeit: "<<m_tragzeit<<" Woche/n "<<endl;
out<<"Durchschnittsgewicht: "<<m_durschnittsgewicht<<" kg "<<endl;
out<<"Rudeltier: ";
if(!m_rudelTier){
    out<<"nein"<<endl;
} else out<<"ja"<<endl;

out<<"-------------------------------------------------------------"<<endl;
return out.str();
}


void Saeugetier::serialize(ofstream&ausgabe)
{
    Tier::serialize(ausgabe);
    ausgabe.write((char*)&m_rudelTier, sizeof(m_rudelTier));
    ausgabe.write((char*)&m_tragzeit, sizeof(m_tragzeit));
    ausgabe.write((char*)&m_durschnittsgewicht, sizeof(m_durschnittsgewicht));



}

void Saeugetier::deserialize(ifstream& eingabe)
{
    Tier::deserialize(eingabe);
    eingabe.read((char*)&m_rudelTier, sizeof(m_rudelTier));
    eingabe.read((char*)&m_tragzeit, sizeof(m_tragzeit));
    eingabe.read((char*)&m_durschnittsgewicht, sizeof(m_durschnittsgewicht));


}

bool Saeugetier::rudelTier() const
{
    return m_rudelTier;
}

int Saeugetier::tragzeit() const
{
    return m_tragzeit;
}

double Saeugetier::durschnittsgewicht() const
{
    return m_durschnittsgewicht;
}

void Saeugetier::setRudelTier(bool newRudelTier)
{
    m_rudelTier = newRudelTier;
}

void Saeugetier::setTragzeit(int newTragzeit)
{
    m_tragzeit = newTragzeit;
}

void Saeugetier::setDurschnittsgewicht(double newDurschnittsgewicht)
{
    m_durschnittsgewicht = newDurschnittsgewicht;
}



