//Task completion date: 2024-07-23 17:48:54	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

	string liczba;
	bool w_srodku = false;

	cin >> liczba;

	for (int i = liczba.size()-1; i >= 0; i--)
	{

		if (liczba[i] != '0')
		{
			cout << liczba[i];
			w_srodku = true;
		}


	if (liczba[i] == '0' && w_srodku == true)
	{
	cout << liczba[i];
			}
	}
}
