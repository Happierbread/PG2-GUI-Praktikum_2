#include "ranger.h"
#include "QTextStream"
#include "QFile"
#include"fstream"
using namespace std;

void Ranger::CSVline(QTextStream &outputFilestream)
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
        outputFilestream<<m_revier<<",";
        outputFilestream<<m_einsatzbereich;
        outputFilestream<<"\n";
}

QString Ranger::revier() const
{
    return m_revier;
}

void Ranger::setRevier(const QString &newRevier)
{
    m_revier = newRevier;
}

QString Ranger::einsatzbereich() const
{
    return m_einsatzbereich;
}

void Ranger::setEinsatzbereich(const QString &newEinsatzbereich)
{
    m_einsatzbereich = newEinsatzbereich;
}


Ranger::Ranger(const QString &revier, const QString &einsatzbereich, const QString &nachname, const QString &vorname, int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen) : Angestellter(nachname, vorname, personalnummer, stundenzahl, gehalt, zeichen),
    m_revier(revier),
    m_einsatzbereich(einsatzbereich)
{}

QString Ranger::PersonalenAnzeigen()
{
    QString result;
    QTextStream out(&result);
    out<<"-------------------------------------------------------------------------------"<<"\n";
    out<<Angestellter::PersonalenAnzeigen();
    out<<"Revier: "<<m_revier<<"\n";
    out<<"Einsatzbereich: "<<m_einsatzbereich<<"\n";
    out<<"-------------------------------------------------------------------------------"<<"\n";
    return result;
}

