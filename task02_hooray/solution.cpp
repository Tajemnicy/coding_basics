//Task completion date: 2024-02-02 19:48:02	

#include <iostream>
using namespace::std;
int main() {
	int input_one ;
	cin >> input_one;

	for (int i = 1; i <=input_one ; i++)
	{

		if (i % 7 == 0 && i % 11 == 0)
		{
			cout << "Wiwat!" << endl;

		}
		else
		{
			if (i % 11 == 0)
			{
				cout << "Super!" << endl;
			}
			else
			{
				if (i % 7 == 0)
				{
					cout << "Hurra!" << endl;
				}
				else
				{
					cout << i << " " << endl;
				}
			}
			
		}
	}
}
