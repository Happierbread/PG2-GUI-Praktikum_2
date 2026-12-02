#include "vogel.h"
#include <iostream>
#include <sstream>
using namespace std;

Vogel::Vogel(bool zugvogel, double flugreichweite, double fluegelspannweite, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen) : Tier(bezeichnung, gefaehrdet, raubtier, anzahl, zeichen),
    m_zugvogel(zugvogel),
    m_flugreichweite(flugreichweite),
    m_fluegelspannweite(fluegelspannweite)
{}


string Vogel::TiereAnzeigen()
{
ostringstream out;
out<<Tier:: TiereAnzeigen();
out<<"-------------------------------------------------------------"<<endl;
out<<"Tier: Vogel"<<endl;
 Tier::TiereAnzeigen();
out<<"Flugreichweite: "<<m_flugreichweite<<" km "<<endl;
out<<"Flugelspannweite: "<<m_fluegelspannweite<<" meter"<<endl;
out<<"Zugvogel: ";
if(!m_zugvogel){
    out<<"nein"<<endl;
} else out<<"ja"<<endl;
out<<"-------------------------------------------------------------"<<endl;
return out.str();
}

void Vogel::serialize(ofstream& ausgabe)
{
    Tier::serialize(ausgabe);
    ausgabe.write((char*)&m_fluegelspannweite, sizeof(m_fluegelspannweite));
    ausgabe.write((char*)&m_flugreichweite, sizeof(m_flugreichweite));
    ausgabe.write((char*)&m_zugvogel, sizeof(m_zugvogel));

}


void Vogel::deserialize(ifstream&eingabe){

    Tier::deserialize(eingabe);
    eingabe.read((char*)&m_fluegelspannweite, sizeof(m_fluegelspannweite));
    eingabe.read((char*)&m_flugreichweite, sizeof(m_flugreichweite));
    eingabe.read((char*)&m_zugvogel, sizeof(m_zugvogel));
}

bool Vogel::zugvogel() const
{
    return m_zugvogel;
}

double Vogel::flugreichweite() const
{
    return m_flugreichweite;
}

double Vogel::fluegelspannweite() const
{
    return m_fluegelspannweite;
}

void Vogel::setZugvogel(bool newZugvogel)
{
    m_zugvogel = newZugvogel;
}

void Vogel::setFlugreichweite(double newFlugreichweite)
{
    m_flugreichweite = newFlugreichweite;
}

void Vogel::setFluegelspannweite(double newFluegelspannweite)
{
    m_fluegelspannweite = newFluegelspannweite;
}



