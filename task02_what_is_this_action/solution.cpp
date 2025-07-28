//Task completion date: 2024-01-31 15:50:30	

#include <iostream>
using namespace::std;
int main() {
	long long number_a, number_b, number_c;

	cin >> number_a >> number_b >> number_c;

	if (number_a + number_b == number_c)
	{
		cout << number_a << " + " << number_b << " == " << number_c << endl;
	}

	if (number_a - number_b == number_c)
	{
		cout << number_a << " - " << number_b << " == " << number_c << endl;
	}

	if (number_a * number_b == number_c)
	{
		cout <<number_a<<" * "<< number_b << " == " << number_c <<endl;
	}
	
if ( number_b != 0  && number_a / number_b == number_c)
	{
		cout << number_a << " / " << number_b << " == " << number_c << endl;
	}

	if (number_b != 0 && number_a % number_b == number_c)
	{
		cout << number_a << " % " << number_b << " == " << number_c << endl;
	}


	return 0;
}
