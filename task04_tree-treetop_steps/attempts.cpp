//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	int liczba, zrodlo, cel;
	cin >> liczba;

	vector<vector<int>> drzewo(liczba+1);
	
	for (int i = 1; i < liczba; i++)
	{
		cin >> zrodlo >> cel;
		drzewo[zrodlo].push_back(cel);
		drzewo[cel].push_back(zrodlo);
	}

	for (int i = 1; i <= liczba; i++)
	{
		cout << i << ' ' <<  drzewo[i].size() << '\n';
	}
}

//score: '40'
