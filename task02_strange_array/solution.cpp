//Task completion date: 2024-07-16 21:35:52	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	int rozmiar,c = 0;
	cin >> rozmiar;

	vector<vector<int>> przestrzen(rozmiar);
	vector<int> dlugosc(rozmiar);

	for (int i = 0; i < rozmiar; i++)
	{
		cin >> dlugosc[i];
		przestrzen[i].resize(dlugosc[i]);

		for (int j = 0; j < dlugosc[i]; j++)
		{
			cin >> przestrzen[i][j];
		}
	}

	for (int i = rozmiar - 1; i >= 0; i--)
	{
		for (int j = 0; j < dlugosc[rozmiar - 1 -c ]; j++)
		{
			cout << przestrzen[i][j] << ' ';
		}
		c++;
		cout << '\n';
	}
}
