#ifndef SAEUGETIER_H
#define SAEUGETIER_H

#include "tier.h"

class Saeugetier : public Tier
{
public:
    Saeugetier(bool rudelTier, int tragzeit, double durchschnittsgewicht, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen);
    string TiereAnzeigen();
    void serialize(ofstream& ausgabe);
    void deserialize(ifstream&);
    bool rudelTier() const;

    int tragzeit() const;

    double durschnittsgewicht() const;

    void setRudelTier(bool newRudelTier);

    void setTragzeit(int newTragzeit);

    void setDurschnittsgewicht(double newDurschnittsgewicht);

private:
    bool m_rudelTier;
    int m_tragzeit;
    double m_durschnittsgewicht;
};

#endif // SAEUGETIER_H
