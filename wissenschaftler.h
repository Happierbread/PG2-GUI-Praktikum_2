#ifndef WISSENSCHAFTLER_H
#define WISSENSCHAFTLER_H

#include "angestellter.h"

class Wissenschaftler : public Angestellter
{
public:
    Wissenschaftler(const QString &fachgebiet, int anzahlStudien, const QString &nachname, const QString &vorname, int personalnummer,
    int stundenzahl, double gehalt, AngestellterType zeichen);

    QString PersonalenAnzeigen();
    virtual void CSVline(QTextStream &outputFilestream);
    QString fachgebiet() const;
    void setFachgebiet(const QString &newFachgebiet);

    int anzahlStudien() const;
    void setAnzahlStudien(int newAnzahlStudien);

private:
    QString m_fachgebiet;
    int m_anzahlStudien;
};

#endif // WISSENSCHAFTLER_H
