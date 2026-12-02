#ifndef TIERVERWALTUNG_H
#define TIERVERWALTUNG_H
#include <tier.h>
#include <vector>
#include "json.hpp"
using namespace nlohmann;

class Tierverwaltung
{
public:
    Tierverwaltung();
    void createReptil(bool giftig, double optimaleTemperatur, bool wechselwarm,
    const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen);

    void createSaeugetier(bool rudelTier, int tragzeit, double durchschnittsgewicht,
    const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen);

    void createVoegel(bool zugvogel, double flugreichweite, double fluegelspannweite,
    const string &bezeichnung, bool gefaehrdet, bool raubtier, int anzahl, int zeichen);
    vector<string> refresh();
    void BinaerSpeichern();
    void BinaerLaden();
    void tierdelete(int index);

    vector<Tier*> TierListe;

};

#endif // TIERVERWALTUNG_H
