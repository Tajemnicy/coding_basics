//Task completion date: 2024-07-20 21:24:38	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;


int main() {

	vector<int>klasy(3);

		for (int i = 0; i < 3; i++)
		{
			cin >> klasy[i];
		}

		for (int i = 0; i < 3; i++)
		{
			cout <<  klasy[i] << ' ';
		}
		cout << '\n';

		cout << "a " << klasy[0] << ' ' << '\n';
		cout << "b " << klasy[1] << ' ' << '\n';
		cout << "c " << klasy[2] << ' ' << '\n';

}
