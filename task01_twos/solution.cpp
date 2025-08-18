//Task completion date: 2024-07-13 11:27:16	

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>
#include<cmath>

using namespace::std;

int main() {

	long long liczba;
	cin >> liczba;
	vector<long long> potegi;

	for (long long i = 0; pow(2, i) <= liczba; i++)
	{
		potegi.push_back (pow(2, i));
	}
	cout << potegi.size();
}
