#pragma once
#include "ParLezaljki.h"
class ParLezaljkiSaDodatkom :
    public ParLezaljki
{
    int dodato;
public:
    ParLezaljkiSaDodatkom(int redbr, int red, float cena, float vrednost, int dodato) :ParLezaljki(redbr, red, cena, vrednost), dodato(dodato) {};
    ~ParLezaljkiSaDodatkom() {cout << "Brisem ParLezaljkiSaDodatkom\n";  };
    float Racun() override;

    void print(ostream& out) const override { out << dodato << endl; }
    virtual int getbrlezaljki() { return 2+dodato; }
    void Prikazi() override {
        ParLezaljki::Prikazi();
        cout << dodato << endl; }
};

