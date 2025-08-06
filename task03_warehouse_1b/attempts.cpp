//Attempt no.1:

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int paczki[8];

	for (int i = 0; i < 8; i++)
	{
		cin >> paczki[i];
	}

	sort(paczki+2, paczki+6);

	for (int i = 0; i < 8; i++)
	{
		cout << paczki[i] << ' ';
	}
}

//score: '75'
