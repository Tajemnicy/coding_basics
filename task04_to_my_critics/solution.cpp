//Task completion date: 2024-07-03 13:14:25	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int powtorz;
	cin >> powtorz;

	for (int i = 0; i < powtorz; i++)
	{
		int tab[3];

		for (int j = 0; j < 3; j++)
		{
			cin >> tab[j];
		}

		sort(tab + 0, tab + 3);

		if (tab[1] + tab[2] >= 10)
		{
			cout << "YES"<< '\n';
		}
		else {
			cout << "NO"<< '\n';
		}
	}
}
