//Task completion date: 2024-07-16 10:05:01	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

bool sordzik(const pair<string, int>& para1, const pair<string, int>& para2)
{
	if (para1.first == para2.first)
	{
	return	para1.second < para2.second;
	}

	return para1.first > para2.first;
}

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int ilosc;
	cin >> ilosc;
 
	vector<pair<string, int>> produkty (ilosc);

	for (int i = 0; i < ilosc; i++)
	{
		cin >> produkty[i].first >> produkty[i].second;
	}

	sort(produkty.begin(), produkty.end(), sordzik);

	for (int i = 0; i < ilosc; i++)
	{
		cout << produkty[i].first << ' ' << produkty[i].second << '\n';
	}
}
