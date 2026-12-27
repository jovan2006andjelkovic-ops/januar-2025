#pragma once

#include <iostream>

using namespace std;

class ParLezaljki
{
	int redbr;
	int red;
	float cena; // cena lezaljki
	float vrednost; // cena napitaka;;
public:
	ParLezaljki(int redbr, int red, float cena, float vrednost) :redbr(redbr), red(red), cena(cena), vrednost(vrednost) {};
	virtual ~ParLezaljki() { cout << "Brisem ParLezaljki\n"; };
	virtual float Racun();
	//geteri
	float getcena() { return cena; }
	float getvrednost() { return vrednost; }
	int getred() { return red; }
	int getredbr()
	{
		return redbr;
	}

	friend ostream& operator<<(ostream& out, ParLezaljki& p);
	virtual void print(ostream& out) const {};
	virtual int getbrlezaljki() { return 2; }
	virtual void Prikazi();
	
};

