#ifndef ANGESTELLTER_H
#define ANGESTELLTER_H
#include<QString>
#include <QTextStream>
class Angestellter
{
public:
    enum AngestellterType{
        RANGER = 1,
        VERWALTUNG=2,
        WISSENSCHAFTLER =3
    };
    Angestellter(const QString &nachname, const QString &vorname,
    int personalnummer, int stundenzahl, double gehalt, AngestellterType zeichen);

    virtual QString PersonalenAnzeigen();
    virtual void CSVline(QTextStream &outputfilestream)=0;
    QString nachname() const;

    QString vorname() const;

    int personalnummer() const;

    int stundenzahl() const;


    double getGehalt() const;

    AngestellterType getZeichen() const;

private:
    QString m_nachname;
    QString m_vorname;
    int m_personalnummer;
    int m_stundenzahl;
    double gehalt;
    AngestellterType zeichen;
};

#endif // ANGESTELLTER_H
