//Task completion date: 2024-07-12 18:05:23	

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;

int main() {
	int zestawy_danych, liczba_bokow, boki, najmniejsza = INT_MAX, obwod = 0;
	cin >> zestawy_danych;

	for (int i = 0; i < zestawy_danych; i++)
	{
		cin >> liczba_bokow;
		for (int i = 0; i < liczba_bokow; i++)
		{
			cin >> boki;
			obwod += boki;
		}

		if (obwod < najmniejsza)
		{
			najmniejsza = obwod;
		}
		obwod = 0;
	}
	cout << najmniejsza;
}
