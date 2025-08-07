//Task completion date: 2024-07-03 14:09:38	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int wzrost, wymagania, guz, roznica = 0, ile_guzow = 0, reszta = 0;

    cin>> wzrost >> wymagania >> guz;

	roznica = wymagania - wzrost;
	reszta = roznica % 10;
	ile_guzow = roznica / guz;

	if (ile_guzow * guz < roznica)
	{
		++ile_guzow;
	}

	cout << ile_guzow;
}
