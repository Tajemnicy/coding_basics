//Task completion date: 2024-07-10 20:07:58	

#include<iostream>
#include<cmath>
#include<vector>
#include<algorithm>

using namespace::std;


int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba;
	vector<int> dzielniki;

	cin >> liczba;


	for (int i = 1; i <= sqrt(liczba); i++)
	{
		if (liczba % i == 0)
		{
			dzielniki.push_back(i);
			if (i != liczba / i)
			{
				dzielniki.push_back(liczba / i);
			}
		}

	}

	sort(dzielniki.begin(), dzielniki.end());

	for (auto e : dzielniki)
	{
		cout << e << endl;
	}
}
