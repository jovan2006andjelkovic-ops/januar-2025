#include "ParLezaljkiSaDodatkom.h"

float ParLezaljkiSaDodatkom::Racun()
{
    float ukupno = 0;
    float posto;
    ukupno = this->getcena() * (1 + 0.4f * dodato);
    posto = (40 - 2 * this->getred() - 5 * dodato)/100.0f;
    if (posto < 0)
    {
        posto = 0;
    }
    ukupno = ukupno + this->getvrednost()-posto*this->getvrednost();
    return ukupno;
}
