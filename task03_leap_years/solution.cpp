//Task completion date: 2024-02-06 10:40:35	

#include <iostream>
using namespace::std;
int main() {
	int year;
	cin >> year;
	if (year%400 ==0)
	{
		cout << "TAK";
		return 0;

	}
	if (year % 4 == 0 && year % 100 !=0 )
	{
		cout << "TAK";
	}
	else
	{
		cout << "NIE";
	}
	
}
