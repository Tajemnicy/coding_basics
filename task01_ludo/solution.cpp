//Task completion date: 2024-02-12 10:43:56	

#include <iostream>
using namespace::std;
int main() {
    ios_base::sync_with_stdio(0); 
cin.tie(0);
cout.tie(0);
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
