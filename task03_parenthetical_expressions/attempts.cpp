//Attempt no.1: 

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void Czy_wyrazenie_nawiasowe(string nawias)
{
	int lewy = 0, prawy = 0, plusidlo = 0;

	for (int i = 0; i < nawias.size(); i++)
	{
		if (nawias[i] == '(')
		{
			++lewy;
			++plusidlo;
		}

		if (nawias[i] == ')')
		{
			++prawy;
			++plusidlo;
		}
	}

	if (plusidlo != nawias.size() || lewy != prawy)
	{
		cout << "FALSE";
	}
	else
	{
		cout << "TRUE";
	}
	plusidlo = 0;
}

int main() {

	int ilosc;
	string nawiasy;
	cin >> ilosc;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> nawiasy;
		Czy_wyrazenie_nawiasowe(nawiasy);
	}
}

//score: '37'
