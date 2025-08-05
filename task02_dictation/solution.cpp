//Task completion date: 2024-07-02 14:46:31	

#include <iostream>
#include <string>
#include <vector>
using namespace::std;

int main() {

	int licznik = 0;
	string jasiu;
	vector	<string> dyktando(4);
	
	for (int i = 0; i < 4; i++)
	{
		cin >> dyktando[i];
	}

	cin >> jasiu;

	for (int i = 0; i < 4; i++)
	{

		if (jasiu == dyktando[i])
		{
			++licznik;
		}
	}

	if (licznik >= 1)
	{
		cout << "SuPeR!";

	}
	else {
		cout << "NiEeEeE:|";
	}
}
