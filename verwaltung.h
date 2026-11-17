#ifndef VERWALTUNG_H
#define VERWALTUNG_H

#include "angestellter.h"

class Verwaltung : public Angestellter
{
public:
    Verwaltung(const QString &abteilung, const QString &buero, const QString &nachname,
    const QString &vorname, int personalnummer, int stundenzahl, double gehalt, AngestellterType zeichen);

    QString PersonalenAnzeigen();
    virtual void CSVline(QTextStream &outputFilestream);
private:
    QString m_abteilung;
    QString m_buero;
};

#endif // VERWALTUNG_H
