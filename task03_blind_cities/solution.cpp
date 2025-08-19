//Task completion date: 2024-07-18 10:06:15	

#include<iostream>
#include<vector>
using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba_miast, liczba_ulic, zrodlo, cel, niebezpieczne_miasto = 0, sasiad;
	bool czy_slepy_sasiad = false;

	cin >> liczba_miast >> liczba_ulic;

	vector<vector<int>> miasta(liczba_miast +1);

	for (int i = 0; i < liczba_ulic; i++)
	{
		cin >> zrodlo >> cel;
		miasta[zrodlo].push_back(cel);
	}

	for (int wierzcholek = 1; wierzcholek < liczba_miast + 1; wierzcholek++)
	{
		for (int krawedz = 0; krawedz < miasta[wierzcholek].size(); krawedz++)
		{
			sasiad = miasta[wierzcholek][krawedz];

			if (miasta[sasiad].size() == 0)
			{
				czy_slepy_sasiad = true;
			}
		}
		if (czy_slepy_sasiad == true)
		{
			++niebezpieczne_miasto;
			czy_slepy_sasiad = false;
		}
	}
	cout << niebezpieczne_miasto;
}
