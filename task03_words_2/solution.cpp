//Task completion date: 2024-07-08 19:27:46	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	string slowa;
	int liczba_slow = 0;
	vector<string> wyrazy;

	while (cin >> slowa)
	{
		wyrazy.push_back(slowa);
		++liczba_slow;
	}

	if (liczba_slow % 2 == 0)
	{
		cout << wyrazy[(liczba_slow / 2) -1] << ' ';
		cout << wyrazy[wyrazy.size() / 2];
	}
	else
	{
		cout << wyrazy[wyrazy.size() / 2 ];

	}
}
