//Task completion date: 2024-07-17 13:15:25	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int liczba_miast, liczba_poloczen, miasto_zrodlowe, miasto_docelowe;

	cin >> liczba_miast >> liczba_poloczen;

	vector<vector<int>> miasta(liczba_miast +1);

	for (int i = 0; i < liczba_poloczen; i++)
	{
		cin >> miasto_zrodlowe >> miasto_docelowe;

		miasta[miasto_zrodlowe].push_back(miasto_docelowe);
	}



	for (int i = 1; i <= liczba_miast; i++)
	{
		sort(miasta[i].begin(), miasta[i].end());

		if (miasta[i].size() >= 3)
		{
			cout << 'w' << i << ": ";

			for (int j = 0; j < miasta[i].size(); j++)
			{
				cout << miasta[i][j] << ' ';
			}
			cout << '\n';
		}
	}
}
