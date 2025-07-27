//Attempt no.1:

#include <iostream>
using namespace::std;
int main()
{
	int kasa, przelew;
	cin >> kasa >> przelew;

	if (przelew>kasa)
	{
		cout << "NO MONEY!";
		return 0;
	}

	kasa -= przelew;
	cout << kasa;

	return 0;


}

//score: '75'
