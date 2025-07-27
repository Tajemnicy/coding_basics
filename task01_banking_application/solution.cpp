//Task completion date: 2023-12-30 16:43:08	

#include <iostream>
using namespace::std;
int main()
{
	long long kasa, przelew;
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