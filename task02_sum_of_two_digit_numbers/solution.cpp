//Task completion date: 2024-07-16 09:52:25	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc, suma = 0;

	cin >> ilosc;

	vector<int> liczby(ilosc);

	for (int i = 0; i < ilosc; i++)
	{
		cin >> liczby[i];

		if (liczby[i] /10 >= 1 && liczby[i]/10 <10)
		{
			suma += liczby[i];
		}
	}
	cout << suma;
}
