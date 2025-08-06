//Task completion date: 2024-07-03 11:12:27	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int liczba_amplitud, wynik = 0, najwieksza = INT_MIN;
	cin >> liczba_amplitud;
	++liczba_amplitud;

	vector<int> amplitudy(liczba_amplitud);

	for (int i = 0; i < liczba_amplitud; i++)
	{
		cin >> amplitudy[i];
	}

	sort(amplitudy.begin(), amplitudy.end());

	for (int i = 0; i < liczba_amplitud; i++)
	{
		wynik = amplitudy[liczba_amplitud - 1] - amplitudy[0];

		if (wynik > najwieksza)
		{
			najwieksza = wynik;
		}
	}
	cout << najwieksza;
}
