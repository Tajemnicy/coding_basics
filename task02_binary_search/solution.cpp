//Task completion date: 2024-07-12 22:54:19	

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int dlugosc, ilosc_szukanych,temp;

	cin >> dlugosc;
	vector<int> dane(dlugosc), mniejsze;
	vector<int>::iterator it;

	for (int i = 0; i < dlugosc; i++)
	{
		cin >> dane[i];
	}

	cin >> ilosc_szukanych;

	for (int i = 0; i < ilosc_szukanych; i++)
	{
		cin >> temp;
		it = lower_bound(dane.begin(), dane.begin() + dlugosc, temp);

		mniejsze.push_back (it - dane.begin());
	}

	for (auto e : mniejsze)
	{
		cout << e << '\n';
	}
}
