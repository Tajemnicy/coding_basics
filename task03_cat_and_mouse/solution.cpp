//Task completion date: 2024-07-16 22:43:18	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int y,x;
	cin >> x >> y;

	vector<vector<char>> przestrzen(y);
	vector<int> iks, igrek;

	for (int i = 0; i < y; i++)
	{
		przestrzen[i].resize(x);

		for (int j = 0; j < x; j++)
		{
			cin >> przestrzen[i][j];

			if (przestrzen[i][j] == 'k' || przestrzen[i][j] == 'm')
			{
				iks.push_back(j);
				igrek.push_back(i);
			}
		}
	}

	sort(iks.begin(), iks.end());
	sort(igrek.begin(), igrek.end());


	for (int i = 0; i < y; i++)
	{

		for (int j = 0; j < x; j++)
		{
			if (i >= igrek[0] && i <= igrek[1])
			{
				if (j >= iks[0] && j <= iks[1])
				{
					cout << '#' << ' ';
				}
				else
				{
					cout << przestrzen[i][j] << ' ';
				}
			}
			else
			{
				cout << przestrzen[i][j] << ' ';
			}
		}
		cout << '\n';
	}
}
