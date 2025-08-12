//Task completion date: 2024-07-09 10:10:25	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int liczba, temp;
	cin >> liczba;
	vector<int>oceny(7);

	for (int i = 0; i < liczba; i++)
	{
		cin >> temp;
		++oceny[temp];
	}

	for (int i = 1; i < oceny.size(); i++)
	{
		cout << oceny[i]<< ' ';
	}
}
