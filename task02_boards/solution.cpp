//Task completion date: 2024-07-03 12:18:58	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	long long ile_desek, deski, najmniejsza = INT_MAX;
	long long pole = 0;


	cin >> ile_desek;

	if (ile_desek < 4)
	{
		cout << 0;
	}
	else
	{
		vector<int> rozmiary(ile_desek);

		for (int i = 0; i < ile_desek; i++)
		{
			cin >> rozmiary[i];
		}

		sort(rozmiary.begin(), rozmiary.end());

		for (int i = 0; i < 4; i++)
		{
			deski = rozmiary[ile_desek - 1 - i];

			if (deski < najmniejsza)
			{
				najmniejsza = deski;
			}
		}

		pole = najmniejsza * najmniejsza;

		cout << pole;
	}
}
