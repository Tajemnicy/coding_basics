//Task completion date: 2024-07-04 11:27:00	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long nowe;

	vector<long long> liczby;

	while (cin >> nowe)
	{
		liczby.push_back(nowe);
	}

	for (int i = liczby.size()-1; i >= 0; --i)
	{
		cout << liczby[i]<< ' ';
	}
	return 0;
}
