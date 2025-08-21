//Attempt no.1:

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

	string liczba;

	cin >> liczba;

	for (int i = liczba.size()-1; i >= 0; i--)
	{
		cout << liczba[i];
	}
}

//score: '70'
