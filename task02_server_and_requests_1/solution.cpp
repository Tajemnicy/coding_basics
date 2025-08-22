//Task completion date: 2024-07-24 15:53:42	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	priority_queue<char> kolejka;

	int liczba_zadan;
	char znak;

	cin >> liczba_zadan;

	for (int i = 0; i < liczba_zadan; i++)
	{
		cin >> znak;

		if (znak != '&')
		{
			kolejka.push(znak);
		}
		else
		{
			if (kolejka.size()>0)
			{
				kolejka.pop();
			}
		}

		if (kolejka.size() > 0)
		{
			cout << kolejka.top() << '\n';
		}
		else
		{
          cout << "Na luzie - pusto jak w lodowce" << '\n';
		}
	}
}
