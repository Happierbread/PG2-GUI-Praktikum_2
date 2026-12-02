#ifndef VOGEL_H
#define VOGEL_H

#include "tier.h"

class Vogel : public Tier
{
public:
    Vogel(bool zugvogel, double flugreichweite, double fluegelspannweite, const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen);
    string TiereAnzeigen();
    void serialize(ofstream& ausgabe);
    void deserialize(ifstream& eingabe);
    bool zugvogel() const;

    double flugreichweite() const;

    double fluegelspannweite() const;

    void setZugvogel(bool newZugvogel);

    void setFlugreichweite(double newFlugreichweite);

    void setFluegelspannweite(double newFluegelspannweite);

private:
    bool m_zugvogel;
    double m_flugreichweite;
    double m_fluegelspannweite;

};

#endif // VOGEL_H
