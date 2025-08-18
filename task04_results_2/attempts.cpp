//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

bool sotowanie(const pair<int, int>& para1, const pair<int, int>& para2)
{
	if (para1.second == para2.second)
	{
		return para1.first < para2.first;
	}

	return para1.second > para2.second;
}

int main() {

	int ilosc;

	cin >> ilosc;

	vector<pair<int,int>> wyniki(ilosc);

	for (int i = 0; i < ilosc; i++)
	{
		cin >> wyniki[i].first >> wyniki[i].second;
	}

	sort(wyniki.begin(), wyniki.end(), sotowanie);

	for (int i = 0; i < ilosc; i++)
	{
		cout << wyniki[i].first << ' ' << wyniki[i].second << '\n';
	}
}

//score: '96'
