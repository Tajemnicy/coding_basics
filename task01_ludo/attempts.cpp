//Attempt no.1:

#include <iostream>
using namespace::std;
int main() {
	int throws_number, data_throws, six_count=0;
	cin >> throws_number;
	for (;  throws_number; throws_number--)
	{
		cin >> data_throws;

		if (data_throws == 6)
		{
			++six_count;
		}
	}

	cout << six_count;
}

//score: '92'

//Attempt no.2:

#include <iostream>
using namespace::std;
int main() {
	long long throws_number, data_throws, six_count=0;
	cin >> throws_number;
	for (;  throws_number; throws_number--)
	{
		cin >> data_throws;

		if (data_throws == 6)
		{
			++six_count;
		}
	}

	cout << six_count;
}

//score: '90'

//Attempt no.3:

#include <iostream>
using namespace::std;
int main() {
	long long throws_number, data_throws, six_count=0;
	cin >> throws_number;
	for (;  throws_number; throws_number--)
	{
		cin >> data_throws;

		if (data_throws == 6)
		{
			++six_count;
		}
	}

	cout << six_count<< endl;
}

//score: '90'

//Attempt no.4:

#include <iostream>
using namespace::std;
int main() {
	long long throws_number, data_throws, six_count=0;
	cin >> throws_number;
	for (;  throws_number > 0; throws_number--)
	{
		cin >> data_throws;

		if (data_throws == 6)
		{
			six_count++;
		}
	}

	cout << six_count<< endl;
}

//score: '90'

//Attempt no.5:

#include <iostream>
using namespace::std;
int main() {
	short int throws_number, data_throws, six_count=0;
	cin >> throws_number;
	for (;  throws_number > 0; throws_number--)
	{
		cin >> data_throws;

		if (data_throws == 6)
		{
			six_count++;
		}
	}

	cout << six_count<< endl;
}

//score: '75'

//Attempt no.6:

#include <iostream>
using namespace::std;
int main() {
	int throws_number, data_throws, six_count=0;
	cin >> throws_number;
	for (;  throws_number > 0; throws_number--)
	{
		cin >> data_throws;

		if (data_throws == 6)
		{
			six_count++;
		}
	}

	cout << six_count<< endl;
}

//score: '92'

//Attempt no.7:

#include <iostream>
using namespace::std;
int main() {
	int input_n, second_input_a, output=0 ;
	cin >> input_n;

	for (int i = 1; i <= input_n; i++)
	{
		cin >> second_input_a;
		if (second_input_a==6)
		{
			++output;
		}
	}

	cout << output << endl;

}

//score: '92'
