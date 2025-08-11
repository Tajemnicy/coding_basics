//Attempt no.1:

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {
	int powtorzenia, dane, pierwszy = 0, drugi = 0, iterator = 0, zera = 0, najmniejsza = INT_MAX;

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
		if (wartosci[i] == 0)
		{
			++zera;
		}
		if (zera ==7)
		{
			najmniejsza = 0;
		}
	}
	cout << najmniejsza;
}

//score: '83'
