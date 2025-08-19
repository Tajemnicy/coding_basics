//Attempt no.1: 

#include<iostream>
#include<vector>
using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba_miast, liczba_ulic, zrodlo, cel, poloczenie = 0;

	cin >> liczba_miast >> liczba_ulic;

	vector<vector<int>> miasta(liczba_miast +1);

	for (int i = 0; i < liczba_ulic; i++)
	{
		cin >> zrodlo >> cel;
		miasta[zrodlo].push_back(cel);
	}

	for (int i = 1; i < liczba_miast + 1; i++)
	{
		if (miasta[i].size() == 0)
		{
			for (int j = 1; j < liczba_miast +1; j++)
			{
				for (int k = 0; k < miasta[j].size(); k++)
				{
					if (miasta[j][k] == i)
					{
						++poloczenie;
					}
				}
			}
		}
	}
	cout << poloczenie;
}

//score: '35'


//Attempt no.1: 

#include<iostream>
#include<vector>
#include<algorithm>
using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba_miast, liczba_ulic, zrodlo,  poloczenie = 0;

	cin >> liczba_miast >> liczba_ulic;

	vector<vector<int>> miasta(liczba_miast +1);
	vector<int> cel(liczba_ulic);
	vector<int>::iterator it, at;

	for (int i = 0; i < liczba_ulic; i++)
	{
		cin >> zrodlo >> cel[i];
		miasta[zrodlo].push_back(cel[i]);
	}

	sort(cel.begin(), cel.end());

	for (int i = 1; i < liczba_miast + 1; i++)
	{
		if (miasta[i].size() == 0)
		{
			it = lower_bound(cel.begin(), cel.begin() + liczba_ulic, i);
			at = upper_bound(cel.begin(), cel.begin() + liczba_ulic, i);
			poloczenie = (at - cel.begin()) - (it - cel.begin());
		}
	}
	cout << poloczenie;
}

//score: '0'
