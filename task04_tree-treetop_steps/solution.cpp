//Task completion date: 2024-07-17 16:59:11	

#include<iostream>
#include<vector>
using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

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
