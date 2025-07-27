//Task completion date: 2023-12-29 20:34:06	

#include <iostream>
using namespace::std;
int main()
{
	int wyskosc, dlugosc, szerokosc, pole, objetosc;
	cin >> wyskosc >> dlugosc >> szerokosc;
	pole = dlugosc * szerokosc * 2 + dlugosc * wyskosc * 2 + wyskosc * szerokosc * 2;
	objetosc = dlugosc * szerokosc * wyskosc;

	cout << objetosc << endl;
	cout << pole;
	return 0;

}
