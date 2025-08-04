//Task completion date: 2024-07-01 16:19:47	

#include<iostream>
#include<vector>
#include<string>

using namespace::std;

int main() {

	string samogloski[6] = { "a", "e", "i", "o", "u", "y"};
	string litera;
	int licz = 0;

	cin >> litera;

	for (auto e : samogloski) {

		if (litera == e)
		{
			++licz;
		}

	}

	if (licz >0)
	{
		cout << "tak";
	}
	else
	{
		cout << "nie";
	}
}
