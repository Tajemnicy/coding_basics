//Task completion date: 2024-07-05 16:39:39	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int stare, nowe;
	char tlo, srodek;
	cin >> stare >> nowe;

	for (int i = 0; i <= stare; i++)
	{
		cin >> tlo;
	}

	cin >> srodek;

	for (int i = 0; i < nowe; i++)
	{
		cout << tlo;
	}

	cout << '\n';

	for (int j = 0; j < nowe-2; j++)
	{
		cout << tlo;

		for (int i = 0; i < nowe - 2; i++)
		{
			cout << srodek;
		}

		cout << tlo;
		cout << '\n';
	}

	for (int i = 0; i < nowe; i++)
	{
		cout << tlo;
	}

}
