//Attempt no.1: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	long long liczba, pierwszy, ostatni;
	cin >> liczba >> pierwszy >> ostatni;

	vector<long long>wagi(liczba);

	for (int i = 0; i < liczba; i++)
	{
		cin >> wagi[i];
	}

	sort(wagi.begin() + pierwszy, wagi.begin() + ostatni);

	for (auto e : wagi)
	{
		cout << e << ' ';
	}
}

//score: '76'
