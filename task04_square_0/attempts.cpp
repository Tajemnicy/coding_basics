//Attempt no.1:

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

	int lyczba;
	cin >> lyczba;

	for (int i = 0; i <lyczba; i++)
	{
		for (int j = 0; j < lyczba; j++)
		{
			cout << '@';
		}
		
		cout << '\n';
	}
}

//score: '0'
