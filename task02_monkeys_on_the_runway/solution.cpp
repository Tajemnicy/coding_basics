//Task completion date: 2024-07-17 13:26:21	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	int liczba;

	cin >> liczba;

	for (int i = 0; i < liczba+2; i++)
	{
		cout << '#';
	}
	cout << '\n';
		cout << '#'; 

		for (int i = 0; i < liczba; i++)
		{
			cout << '@';
		}
		cout << '#';
		cout << '\n';

		for (int i = 0; i < liczba+2; i++)
		{
			cout << '#';
		}

	
}
