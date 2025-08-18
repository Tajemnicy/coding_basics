//Task completion date: 2024-07-17 13:36:06	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	int liczba, biale , czarne;

	cin >> liczba;

	if (liczba % 2 == 0)
	{
		biale = (liczba * liczba) / 2;
		 czarne= biale;
		 cout << biale << '\n' << czarne;
	}
	else
	{
		czarne = ((liczba * liczba) / 2) +1;
		biale = czarne - 1;
		cout << biale << '\n' << czarne;
	}
}
