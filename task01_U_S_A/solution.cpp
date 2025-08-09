//Task completion date: 2024-07-05 14:13:48	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	char pierwsza, druga, trzecia;

	cin >> pierwsza >> druga >> trzecia;

	if (trzecia == 90)
	{
		trzecia = 65;
	}
	else {

		++trzecia;
	}
	cout << pierwsza << ' ' << druga<< ' ' << trzecia;
}
