//Attempt no.1:

#include <iostream>
using namespace::std;
int main() {
	int number_n, numbers_a;
	cin >> number_n;


	for (; number_n;number_n-- )
	{
		
		cin>> numbers_a;
		
		if (numbers_a % 2 == 0)
		{
			cout << "parzysta";
		}
		else
		{
			cout << "nieparzysta";
		}
	}

	










}

//score: '20'


//Attempt no.2:

#include <iostream>
using namespace::std;
int main() {
	int number_n, numbers_a;
	cin >> number_n;


	for (; number_n;number_n-- )
	{
		
		cin>> numbers_a;
		

		if (numbers_a % 2 == 0)
		{
			cout << "parzysta"<<endl;
		}
		else
		{
			cout << "nieparzysta"<<endl;
		}
	}

//score: '-'
