//Task completion date: 2024-07-01 15:55:07	

#include<iostream>
#include<vector>
#include<limits.h>

using namespace::std;

int main() {

	int korytarz, wysokosc, korsokosc, zmniejszenia = 0;

	cin >> korytarz >> wysokosc;

	for (int i = 0; i < korytarz; i++)
	{

		cin >> korsokosc;

		if (wysokosc > korsokosc)
		{
          wysokosc = korsokosc;
		  ++zmniejszenia;
		}
	}

	cout << zmniejszenia;
}
