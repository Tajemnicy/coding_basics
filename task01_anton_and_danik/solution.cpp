//Task completion date: 2024-07-01 15:38:47	

#include<iostream>
#include<string>
#include<limits.h>

using namespace::std;

int main() {

	int rundy, anton = 0, danik = 0;
	char imie;

	cin >> rundy;

	for (int i = 0; i < rundy; i++)
	{

		cin >> imie;

		if (imie == 'A')
		{
			++anton;
		}
		else
		{
			++danik;
		}
	}

	if (anton > danik)
	{
		cout << "Anton";
	}

	if (anton == danik)
	{
		cout << "Friendship";
	}

	if (anton < danik)
	{
		cout << "Danik";
	}
}
