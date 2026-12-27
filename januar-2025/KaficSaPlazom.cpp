#include "KaficSaPlazom.h"
#include "ParLezaljki.h"
#include <iostream>

using namespace std;
KaficSaPlazom::KaficSaPlazom(int max)
{
	this->max = max;
	tr = 0;
	if (max > 0)
	{
		niz = new ParLezaljki * [max];
		for (int i = 0;i < max;i++)
			niz[i] = nullptr;
	}
	else niz = nullptr;
}

void KaficSaPlazom::Dodaj(ParLezaljki* p)
{
	if (tr < max)
	{
		niz[tr++] = p;
	}
}

void KaficSaPlazom::Oslobodi(int oznaka)
{
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getredbr() == oznaka)
		{
			kasa += niz[i]->Racun();
			delete niz[i];
			for (int j = i;j < tr - 1;j++)
			{
				niz[j] = niz[j + 1];
			}
			tr--;
			niz[tr] = nullptr;
			i--;
		}
	}
}

int KaficSaPlazom::UkupnoLezaljki()
{
	int tempukupno=0;
	for (int i = 0;i < tr;i++)
	{
		tempukupno += niz[i]->getbrlezaljki();
	}
	return tempukupno;
}

float KaficSaPlazom::UkupnaSvotaNovca()
{
	float tempkasa = 0;
	for (int i = 0;i < tr;i++)
	{
		tempkasa += niz[i]->Racun();
	}
	return kasa + tempkasa;
}

bool KaficSaPlazom::PostojiGdeTrebaPlatiti(int svota)
{
	bool flag = 0;
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->Racun() > svota)
		{
			flag = 1;
		}
	}
	return flag;
}

void KaficSaPlazom::VratiNajskuplje(ParLezaljki** pLezMaxCena, ParLezaljki** pLezMaxNapitak)
{
	int maxcenaindex = -1;
	int maxnapitakindex = -1;
	for (int i = 0;i < tr;i++)
	{
		if (maxcenaindex == -1 || niz[i]->Racun() > niz[maxcenaindex]->Racun())
		{
			maxcenaindex = i;
		}
		if (maxnapitakindex == -1 || niz[i]->getvrednost() > niz[maxnapitakindex]->getvrednost())
		{
			maxnapitakindex = i;
		}
	}
	if (maxcenaindex != -1)
	{
		*pLezMaxCena = niz[maxcenaindex];
	}
	if (maxnapitakindex != -1)
	{
		*pLezMaxNapitak = niz[maxnapitakindex];
	}
}

ostream& operator<<(ostream& out, KaficSaPlazom& kaf)
{
	for (int i = 0;i < kaf.tr;i++)
	{
		out << *kaf.niz[i];
	}
	return out;
}
