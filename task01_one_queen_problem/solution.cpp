//Task completion date: 2024-07-08 11:23:04	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int ruch = 0, warunek = 0;
	vector<long long>x(2);
	vector<long long>y(2);

	for (int i = 0; i < 2; i++)
	{
			cin >> x[i];
			cin >> y[i];
	}

	if (x[0] == x[1] )
	{
		 ruch =1;
		++warunek;
	}

	if (y[0] == y[1])
	{
		 ruch =1;
		++warunek;
	}

	sort(x.begin(), x.end());
	sort(y.begin(), y.end());

	if (x[1] - x[0] == y[1] - y[0])
	{
		ruch =1;
		++warunek;
	}

	if (x[0] == x[1] && y[0]  == y[1] )
	{
		ruch = 0;
		++warunek;
	}

	if (warunek == 0)
	{
		ruch = 2;
	}

	cout << ruch;
}
