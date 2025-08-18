//Attempt no.1: 

#include<iostream>
#include<vector>
#include<string>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int wielkosc , zapytania,temp, liczba_elementow;

	cin >> wielkosc;

	vector<int>dane(wielkosc), ilosc;
	vector<int>::iterator it;
	vector<int>::iterator koniec;

	for (int i = 0; i < wielkosc; i++)
	{
		cin >> dane[i];
	}

	cin >> zapytania;

	for (int i = 0; i < zapytania; i++)
	{
		cin >> temp;
		it = lower_bound(dane.begin(), dane.begin() + wielkosc, temp);
		koniec = upper_bound(dane.begin(), dane.begin() + wielkosc, temp);
		liczba_elementow = (koniec - dane.begin()) - (it - dane.begin());
		ilosc.push_back(liczba_elementow);
	}

	for (auto e : ilosc)
	{
		cout << e << '\n';
	}
}

//score: '-'


//Attempt no.2:

#include<iostream>
#include<vector>
#include<string>

using namespace::std;
using std::upper_bound;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int wielkosc , zapytania,temp, liczba_elementow;

	cin >> wielkosc;

	vector<int>dane(wielkosc), ilosc;
	vector<int>::iterator it;
	vector<int>::iterator koniec;

	for (int i = 0; i < wielkosc; i++)
	{
		cin >> dane[i];
	}

	cin >> zapytania;

	for (int i = 0; i < zapytania; i++)
	{
		cin >> temp;
		it = lower_bound(dane.begin(), dane.begin() + wielkosc, temp);
		koniec = upper_bound(dane.begin(), dane.begin() + wielkosc, temp);
		liczba_elementow = (koniec - dane.begin()) - (it - dane.begin());
		ilosc.push_back(liczba_elementow);
	}

	for (auto e : ilosc)
	{
		cout << e << '\n';
	}
}

//score: '-'
