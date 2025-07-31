//Task completion date: 2024-02-11 20:17:05	

#include <iostream>
#include <vector>
using namespace::std;

int main() {
	int days, question,number;
	cin >> days;
	vector<int> temperature (days);

	for (int i = 0; i < days; i++)
	{
		cin >> temperature[i];

	}

	cin >> question;
	for (int i = 0; i < question; i++)
	{
		cin >> number ;
		cout << temperature[number] << " ";
		
	}

}
