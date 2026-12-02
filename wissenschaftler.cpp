#include "wissenschaftler.h"
#include <QTextStream>
#include <QFile>
using namespace std;
Wissenschaftler::Wissenschaftler(const QString &fachgebiet, int anzahlStudien, const QString &nachname,
    const QString &vorname, int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen) : Angestellter(nachname, vorname, personalnummer, stundenzahl, gehalt, zeichen),
    m_fachgebiet(fachgebiet),
    m_anzahlStudien(anzahlStudien)
{

}

QString Wissenschaftler::PersonalenAnzeigen()
{

    QString result;
    QTextStream out(&result);
    out<<"-------------------------------------------------------------------------------"<<"\n";
    out<<Angestellter::PersonalenAnzeigen();
    out<<"Fachgebiet: "<<m_fachgebiet<<"\n";
    out<<"Anzahl der Studien: "<<m_anzahlStudien<<"\n";
    out<<"-------------------------------------------------------------------------------"<<"\n";
    return result;
}
void Wissenschaftler::CSVline(QTextStream &outputFilestream)
{

        //vorname, nachname, personalnummer, stundenzahl, gehalt, zeichen,revier,einsatzbereich"
        // output for Rander
        outputFilestream<<vorname()<<",";
        outputFilestream<<nachname()<<",";
        outputFilestream<<personalnummer()<<",";
        outputFilestream<<stundenzahl()<<",";
        outputFilestream<<getGehalt()<<",";
        outputFilestream<<getZeichen()<<",";
        //spezifisch
        outputFilestream<<m_fachgebiet<<",";
        outputFilestream<<m_anzahlStudien<<",";
        outputFilestream<<"\n";
    }

QString Wissenschaftler::fachgebiet() const
{
    return m_fachgebiet;
}

void Wissenschaftler::setFachgebiet(const QString &newFachgebiet)
{
    m_fachgebiet = newFachgebiet;
}

int Wissenschaftler::anzahlStudien() const
{
    return m_anzahlStudien;
}

void Wissenschaftler::setAnzahlStudien(int newAnzahlStudien)
{
    m_anzahlStudien = newAnzahlStudien;
}
