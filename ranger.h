#ifndef RANGER_H
#define RANGER_H

#include "angestellter.h"

class Ranger : public Angestellter
{
public:
    Ranger(const QString &revier, const QString &einsatzbereich, const QString &nachname, const QString &vorname,
    int personalnummer, int stundenzahl, double gehalt, AngestellterType zeichen);
    QString PersonalenAnzeigen();

    virtual void CSVline(QTextStream &outputFilestream);
    QString revier() const;
    void setRevier(const QString &newRevier);

    QString einsatzbereich() const;
    void setEinsatzbereich(const QString &newEinsatzbereich);

private:
    QString m_revier;
    QString m_einsatzbereich;
};

#endif // RANGER_H
