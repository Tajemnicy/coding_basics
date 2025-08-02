//Attempt no.1:

#include <iostream>
#include <vector>
using namespace::std;

int main() {

	int dzieci, dni;
	
	cin >> dzieci;

	vector<int> suma(dzieci);

	for (int i = 0; i < dzieci; i++)
	{

		cin >> dni;

		vector<int> kasztany(dni);

		for (int j = 0; j < dni; j++)
		{

			cin >> kasztany[j];

			suma[i] += kasztany[j];

		}
	}

	for (int k = 0; k < dzieci; k++)
	{
		cout << suma[k] << '\n';
	}

}

//score: '98'
