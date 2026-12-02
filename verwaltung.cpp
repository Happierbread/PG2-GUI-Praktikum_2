#include "verwaltung.h"
#include "QTextStream"
#include"QFile"
using namespace std;

void Verwaltung::CSVline(QTextStream &outputFilestream)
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
        outputFilestream<<m_abteilung<<",";
        outputFilestream<<m_buero;
        outputFilestream<<"\n";
    }

QString Verwaltung::abteilung() const
{
    return m_abteilung;
}

void Verwaltung::setAbteilung(const QString &newAbteilung)
{
    m_abteilung = newAbteilung;
}

QString Verwaltung::buero() const
{
    return m_buero;
}

void Verwaltung::setBuero(const QString &newBuero)
{
    m_buero = newBuero;
}


Verwaltung::Verwaltung(const QString &abteilung, const QString &buero, const QString &nachname, const QString &vorname, int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen) : Angestellter(nachname, vorname, personalnummer, stundenzahl, gehalt, zeichen),
    m_abteilung(abteilung),
    m_buero(buero)
{}

QString Verwaltung::PersonalenAnzeigen()
{
    QString result;
    QTextStream out(&result);
    out<<"-------------------------------------------------------------------------------"<<"\n";
    out<<Angestellter::PersonalenAnzeigen();
     out<<"Abteilung: "<<m_abteilung<<"\n";
    out<<"Buero: "<<m_buero<<"\n";
    out<<"-------------------------------------------------------------------------------"<<"\n";
    return result;
}
