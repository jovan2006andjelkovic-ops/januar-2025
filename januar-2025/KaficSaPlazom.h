#pragma once
#include "ParLezaljki.h"
#include "ParLezaljkiSaDodatkom.h"
#include <iostream>
using namespace std;
class KaficSaPlazom
{
	ParLezaljki** niz;
	int max;
	int tr;
	float kasa;
public:
	KaficSaPlazom(int max);
	~KaficSaPlazom() {
		for (int i = 0;i < tr;i++)
		{
			delete niz[i];
		}
		delete[] niz;
		cout << "Brisem KaficSaPlazom\n";
	}

	void Dodaj(ParLezaljki* p);
	friend ostream& operator<<(ostream& out, KaficSaPlazom& kaf);
	void Oslobodi(int oznaka);
	int UkupnoLezaljki();
	float UkupnaSvotaNovca();
	bool PostojiGdeTrebaPlatiti(int svota);
	void VratiNajskuplje(ParLezaljki** pLezMaxCena, ParLezaljki** pLezMaxNapitak);
	
};

