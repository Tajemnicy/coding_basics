//Task completion date: 2024-01-20 22:07:36	

#include <iostream>
using namespace::std;
int main() {
	int x, y;
	cin >> x >> y;

	if (x<0 && y>0)
	{
		cout << "II";
	}

	if (x > 0 && y>0)
	{
		cout << "I";
	}

	if (x < 0 && y<0)
	{
		cout << "III";
	}

	if (x > 0 && y<0)
	{
		cout << "IV";

	}

	if (x == 0 && y == 0)
	{
		cout << "0";
	}

	if (x == 0 && y != 0 && y <1000000001)
	{
		cout << "OY";
	}

	if (x != 0 && x < 1000000001 && y ==0)
	{
		cout << "OX";
	}

	return 0;
}
