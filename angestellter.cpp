#include "angestellter.h"
#include <QTextStream>

Angestellter::Angestellter(const QString &nachname, const QString &vorname, int personalnummer, int stundenzahl, double gehalt, Angestellter::AngestellterType zeichen) : m_nachname(nachname),
    m_vorname(vorname),
    m_personalnummer(personalnummer),
    m_stundenzahl(stundenzahl),
    gehalt(gehalt),
    zeichen(zeichen)
{}

Angestellter::~Angestellter()=default;

QString Angestellter::PersonalenAnzeigen()
{
    QString result;
    QTextStream out(&result);
    out<<"Vorname: "<<m_vorname<<"\n";
    out<<"Nachname: "<<m_nachname<<"\n";
    out<<"Personalnummer: "<<m_personalnummer<<"\n";
    out<<"Stundenzahl: "<<m_stundenzahl<<"\n";
    out<<"Gehalt: "<<gehalt<<"\n";
    return result;
}

QString Angestellter::nachname() const
{
    return m_nachname;
}

QString Angestellter::vorname() const
{
    return m_vorname;
}

int Angestellter::personalnummer() const
{
    return m_personalnummer;
}

int Angestellter::stundenzahl() const
{
    return m_stundenzahl;
}

double Angestellter::getGehalt() const
{
    return gehalt;
}

void Angestellter::setNachname(const QString &newNachname)
{
    m_nachname = newNachname;
}

void Angestellter::setVorname(const QString &newVorname)
{
    m_vorname = newVorname;
}

void Angestellter::setPersonalnummer(int newPersonalnummer)
{
    m_personalnummer = newPersonalnummer;
}

void Angestellter::setStundenzahl(int newStundenzahl)
{
    m_stundenzahl = newStundenzahl;
}

void Angestellter::setGehalt(double newGehalt)
{
    gehalt = newGehalt;
}

void Angestellter::setZeichen(AngestellterType newZeichen)
{
    zeichen = newZeichen;
}

Angestellter::AngestellterType Angestellter::getZeichen() const
{
    return zeichen;
}
