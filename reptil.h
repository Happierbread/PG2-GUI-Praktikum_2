#ifndef REPTIL_H
#define REPTIL_H

#include "tier.h"

class Reptil : public Tier
{
public:
    Reptil(bool giftig, double optimaleTemperatur, bool wechselwarm, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen);
    string TiereAnzeigen();
    void serialize(ofstream& ausgabe);
    void deserialize(ifstream&);
    bool giftig() const;

    double optimaleTemperatur() const;

    bool wechselwarm() const;

    void setGiftig(bool newGiftig);

    void setOptimaleTemperatur(double newOptimaleTemperatur);

    void setWechselwarm(bool newWechselwarm);

private:
    bool m_giftig;
    double m_optimaleTemperatur;
    bool m_wechselwarm;
};

#endif // REPTIL_H
