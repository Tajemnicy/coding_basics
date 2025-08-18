//Task completion date: 2024-07-13 23:56:31	

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int zestawy_danych, szukana, ilosc, poczatek, koniec;

	cin >> zestawy_danych;

	vector<int>wysokosci, wystepowanie;
	vector<int>::iterator it;

	for (int j = 0; j < zestawy_danych; j++)
	{
		cin >> szukana >> ilosc;

		wysokosci.resize(ilosc, 0);


		for (int i = 0; i < ilosc; i++)
		{
			cin >> wysokosci[i];
		}

		sort(wysokosci.begin(), wysokosci.end());

		it = lower_bound(wysokosci.begin(), wysokosci.begin() + ilosc, szukana);
		poczatek = it - wysokosci.begin();
		it = upper_bound(wysokosci.begin(), wysokosci.begin() + ilosc, szukana);

		koniec = it - wysokosci.begin();
		wystepowanie.push_back(koniec - poczatek);
	}

	for (auto e : wystepowanie)
	{
		cout << e << '\n';
	}

}
