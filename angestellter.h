#ifndef ANGESTELLTER_H
#define ANGESTELLTER_H
#include<QString>
#include <QTextStream>
class Angestellter
{
public:
    enum AngestellterType{
        RANGER = 0,
        VERWALTUNG=1,
        WISSENSCHAFTLER =2
    };
    Angestellter(const QString &nachname, const QString &vorname,
    int personalnummer, int stundenzahl, double gehalt, AngestellterType zeichen);
    virtual ~Angestellter();

    virtual QString PersonalenAnzeigen();
    virtual void CSVline(QTextStream &outputfilestream)=0;
    QString nachname() const;

    QString vorname() const;

    int personalnummer() const;

    int stundenzahl() const;


    double getGehalt() const;

    AngestellterType getZeichen() const;

    void setNachname(const QString &newNachname);

    void setVorname(const QString &newVorname);

    void setPersonalnummer(int newPersonalnummer);

    void setStundenzahl(int newStundenzahl);

    void setGehalt(double newGehalt);

    void setZeichen(AngestellterType newZeichen);
    AngestellterType zeichen;

private:
    QString m_nachname;
    QString m_vorname;
    int m_personalnummer;
    int m_stundenzahl;
    double gehalt;

};

#endif // ANGESTELLTER_H
