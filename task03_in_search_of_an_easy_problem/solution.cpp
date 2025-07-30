//Task completion date: 2024-02-11 17:45:53	

#include <iostream>
using namespace::std;
int main() {
	int number_n,hard_easy=0;
	bool answers;
	cin >> number_n;
	for (int i = 1; i <=number_n ; i++)
	{
		cin >> answers;
		if (answers==true)
		{
			++hard_easy;
		}

	}

	if (hard_easy >=1)
	{
		cout << "HARD";
	}
	else
	{
		cout << "EASY";
	}
	return 0;


}
