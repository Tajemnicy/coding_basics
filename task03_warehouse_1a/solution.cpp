//Task completion date: 2024-07-02 14:56:26	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace::std;

int main() {

	vector<int> paczki(3);

	for (int i = 0; i < 3; i++)
	{
		cin >> paczki[i];
	}

	sort(paczki.begin(), paczki.end());

	for (int i = 0; i < 3; i++)
	{
		cout << paczki[i] << ' ';
	}
}
