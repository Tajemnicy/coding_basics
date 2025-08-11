//Task completion date: 2024-07-08 19:01:44	

#include<iostream>
#include<vector>
#include<limits.h>


using namespace::std;

int main() {
	int powtorzenia, dane, pierwszy = 0, drugi = 0, iterator = 0, zera = 0, najmniejsza = INT_MAX;

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	cin >> powtorzenia;
	vector<int> wartosci(7);

	if (powtorzenia <= 100)
	{
		wartosci[2] = 3;
	}

	if (powtorzenia <= 1000)
	{
		wartosci[3] = 4;
	}

	if (powtorzenia % 2 == 0)
	{
		wartosci[4] = 5;
	}

	if (powtorzenia %2 != 0)
	{
		wartosci[5] = 6;
	}

	for (int i = 0; i < powtorzenia; i++)
	{
		if (cin >> dane)
		{
			++iterator;
		}

		if (dane == 1)
		{
			++pierwszy;
		}
		if (pierwszy == powtorzenia)
		{
			wartosci[0] = 1;
		}

		if (dane <= 2)
		{
			++drugi;
		}
		if (drugi == powtorzenia)
		{
			wartosci[1] = 2;
		}
	}

	if (iterator == powtorzenia)
	{
		wartosci[6] = 7;
	}

 
	for (int i = 0; i < 7; i++)
	{
		if (wartosci[i] != 0 && wartosci[i] < najmniejsza)
		{
			najmniejsza = wartosci[i];
		}

	}
	cout << najmniejsza;
}
