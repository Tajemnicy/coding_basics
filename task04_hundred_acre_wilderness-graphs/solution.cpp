//Task completion date: 2024-07-20 20:14:56	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba_dziupli, numery_dziupli, dziupla_teraz, somsiad;

	cin >> liczba_dziupli >> numery_dziupli;

	vector<vector<int>> dziuple(liczba_dziupli+1);

	for (int i = 0; i < numery_dziupli; i++)
	{
		cin >> dziupla_teraz >> somsiad;

		dziuple[dziupla_teraz].push_back(somsiad);
		dziuple[somsiad].push_back(dziupla_teraz);
	}


	for (int wierzcholki = 1; wierzcholki <= liczba_dziupli; wierzcholki++)
	{
		if (dziuple[wierzcholki].size()== 0)
		{
			cout << "Wiewior sam!" << '\n';
		}
		else
		{
			sort(dziuple[wierzcholki].begin(), dziuple[wierzcholki].end());


			for (int krawedzie = 0; krawedzie < dziuple[wierzcholki].size(); krawedzie++)
			{
				cout << dziuple[wierzcholki][krawedzie] << ' ';
			}
			  cout << '\n';
		}
	}
}
