//Attempt no.1: 

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>
#include<cmath>

using namespace::std;

int main() {

	int liczba;
	cin >> liczba;
	vector<int> potegi;

	for (int i = 0; pow(2, i) <= liczba; i++)
	{
		potegi.push_back (pow(2, i));
	}
	cout << potegi.size();
}

//score: '50'
