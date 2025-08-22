//Task completion date: 2024-07-24 16:13:41	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

int main() {

	int pozycja_x_wiezy, pozycja_y_wiezy, x, y;

	cin >> pozycja_x_wiezy >> pozycja_y_wiezy;

	cin >> x >> y;

	if (pozycja_x_wiezy == x || pozycja_y_wiezy == y)
	{
		if (pozycja_x_wiezy == x && pozycja_y_wiezy == y)
		{
			cout << "NIE";
		}
		else
		{
			cout << "TAK";
		}
	}
	else
	{
		cout << "NIE";
	}
}
