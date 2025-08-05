//Task completion date: 2024-07-03 10:54:34	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long max_czesne = INT_MIN, opt_czesne= 0, wyzsze_czesne = 0, pozostale = 0;
	int liczbakrow;
	cin >> liczbakrow;

	vector<int> czesne(liczbakrow);


	for (int i = 0; i < liczbakrow; i++)
	{
		cin >> czesne[i];
	}

	sort(czesne.begin(), czesne.end());


	for (int i = 0; i < liczbakrow; i++)
	{

		pozostale = liczbakrow - i;
		wyzsze_czesne = pozostale * czesne[i];

		if (wyzsze_czesne > max_czesne)
		{
			max_czesne = wyzsze_czesne;
			opt_czesne = czesne[i];	
		}	
	}

	cout << max_czesne << ' ' << opt_czesne;
}