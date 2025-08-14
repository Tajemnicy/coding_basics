//Task completion date: 2024-07-11 13:43:22	

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {


	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int dlugosc, temp, niepodzielne = 0;
	cin >> dlugosc;
	vector<int>liczby(1000000);

	for (int i = 0; i < dlugosc; i++)
	{
		cin >> temp;
		++liczby[temp];
	}

	sort(liczby.begin(), liczby.end() ,greater<int>());

	for (int i = 0; i < dlugosc; i++)
	{
		if (liczby[i] % 2 !=0)
		{
			++niepodzielne;
		}
	}

	if (niepodzielne >1)
	{
		cout << "NIE";
	}
	else
	{
		cout << "TAK";
	}
}
