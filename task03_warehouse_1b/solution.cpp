//Task completion date: 2024-07-03 12:59:42	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	long long paczki[8];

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
