//Attempt no.1: 

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>
#include<cmath>

using namespace::std;

bool sortowanie_inta( const pair<string,int> & para1, const pair<string, int> & para2)
{
	if (para1.second != para2.second)
	{
		return para1.second < para2.second;
	}

	return para1.first < para2.first;

}

int main() {

	int liczba_miast;

	cin >> liczba_miast;

	vector <pair <string, int>> miasta (liczba_miast);

	for (int i = 0; i < liczba_miast; i++)
	{
		cin >> miasta[i].first >> miasta[i].second;
	}

	sort(miasta.begin(), miasta.end(), sortowanie_inta);

	for (int i = 0; i < liczba_miast; i++)
	{
		cout << miasta[i].first << ' ' << miasta[i].second << '\n';
	}
}

//score: '89'
