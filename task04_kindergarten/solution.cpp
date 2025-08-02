//Task completion date: 2024-07-01 15:25:14	

#include<iostream>
#include<string>
#include<limits.h>

using namespace::std;

int main() {

	int ilosc, najwieksza = INT_MIN, najmniejsza = INT_MAX, dlugosc_alfa;
	char litera;

	cin >> ilosc;


	for (int i = 0; i < ilosc; i++)
	{
		cin >> litera;
              
		if ( (int)litera > najwieksza  )
		{

			najwieksza = (int)litera;

		}

		if ((int)litera < najmniejsza)
		{

			najmniejsza = (int)litera;

		}

	}

	dlugosc_alfa = najwieksza - najmniejsza + 1;

	cout << "Najmniejszy znak alfabetu: " << (char)najmniejsza << '\n';
	cout << "Najwiekszy znak alfabetu: " << (char)najwieksza << '\n';
	cout << "Liczba znakow w alfabecie: " << dlugosc_alfa << '\n';

}
