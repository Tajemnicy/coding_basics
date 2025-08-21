//Task completion date: 2024-07-23 18:17:42	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void Czy_wyrazenie_nawiasowe(string nawias)
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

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
		cout << "FALSE" <<'\n';
	}
	else
	{
		cout << "TRUE"<<'\n';
	}
	plusidlo = 0;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int ilosc;
	string nawiasy;
	cin >> ilosc;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> nawiasy;
		Czy_wyrazenie_nawiasowe(nawiasy);
	}
}
