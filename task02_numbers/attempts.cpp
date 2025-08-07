//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int nowe;

	vector<int> liczby;

	while (cin >> nowe)
	{
		liczby.push_back(nowe);
	}

	for (int i = liczby.size()-1; i >= 0; i--)
	{
		cout << liczby[i]<< '/n';
	}
}

//score: '0'
