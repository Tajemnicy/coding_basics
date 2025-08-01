//Task completion date: 2024-06-20 17:25:30	

#include <iostream>
#include <string>
#include <vector>
using namespace::std;

int main() {

	int dlugosc, poczatek, koniec, suma = 0, dzielnik = 0, srednia = 0;

	cin >> dlugosc;

	vector<int>liczby(dlugosc);

	for (int i = 0; i < dlugosc; i++)
	{
		cin >> liczby[i];
	
	}

	cin >> poczatek >> koniec;

	for (int i = poczatek -1; i < koniec; i++)
	{

		suma += liczby[i];

		++dzielnik;

	}

	srednia = suma / dzielnik;

	cout << srednia;

}
