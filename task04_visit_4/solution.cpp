//Task completion date: 2024-07-24 19:25:38	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
#include<limits.h>
using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	priority_queue<int>oceny;

	int liczba_ocen, ocena = INT_MIN, wieksza,mniejsza;

	oceny.push(ocena);

	cin >> liczba_ocen;

	for (int i = 0; i < liczba_ocen; i++)
	{
		cin >> ocena;

		if (ocena != oceny.top())
		{
			oceny.push(ocena);
		}
		else
		{
			oceny.pop();

		}

		if (oceny.size() > 2)
		{
			wieksza = oceny.top();
			oceny.pop();
			mniejsza = oceny.top();
			cout << wieksza - mniejsza << '\n';
			oceny.push(wieksza);
		}

		if (oceny.size() == 2)
		{
			cout << "Jest jeden Einstein! " << oceny.top() << '\n';
		}
		if (oceny.size() == 1)
		{
			cout << "Ranking widmo"<< '\n';
		}
	}

}
