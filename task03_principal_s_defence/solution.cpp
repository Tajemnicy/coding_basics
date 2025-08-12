//Task completion date: 2024-07-09 19:53:15	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {
	
	
	string imie, nazwisko;

	cin >> imie >> nazwisko;

	if (imie.size() < 2)
	{
		cout << imie<< ' ';
	}
	else
	{
		cout << imie[0];
		for (int i = 1; i < imie.size() - 1; i++)
		{
			cout << '*';
		}
		cout << imie[imie.size() - 1 ]<< ' ';
	}

	if (nazwisko.size() < 2)
	{
		cout << nazwisko;
	}
	else {
		cout << nazwisko[0];
		for (int i = 1; i < nazwisko.size() - 1; i++)
		{
			cout << '*';
		}
		cout << nazwisko[nazwisko.size() - 1] << ' ';
	}
}
