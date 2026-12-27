#include "ParLezaljki.h"
#include <iostream>
using namespace std;

float ParLezaljki::Racun()
{
	if (red <= 20)
	{
		return cena + (vrednost - vrednost * ((40 - 2 * red) / 100.0f));
	}
	else return cena + vrednost;
}

void ParLezaljki::Prikazi()
{
	cout << redbr << endl;
	cout << red << endl;
	cout << cena << endl;
	cout << vrednost << endl;
}



ostream& operator<<(ostream& out, ParLezaljki& p)
{
	out << p.redbr << endl;
	out << p.red << endl;
	out << p.cena << endl;// cena lezaljki
	out << p.vrednost << endl;
	p.print(out);
	return out;
}
