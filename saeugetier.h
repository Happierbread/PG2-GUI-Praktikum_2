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
private:
    bool m_rudelTier;
    int m_tragzeit;
    double m_durschnittsgewicht;
};

#endif // SAEUGETIER_H
