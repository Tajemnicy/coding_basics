//Task completion date: 2024-07-25 20:07:18	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
#include<limits.h>
using namespace::std;


int main() {

	int waga, predkosc, czas_kawalka;

	cin >> waga >> predkosc >> czas_kawalka;

	if (predkosc * czas_kawalka >= waga)
	{
		cout << "TAK" << '\n';

	cout <<	(predkosc * czas_kawalka) - waga;
	}
	else
	{
		cout << "NIE" << '\n';

		cout << waga / czas_kawalka + 1;
	}
}
