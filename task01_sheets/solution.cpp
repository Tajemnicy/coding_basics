//Task completion date: 2024-02-08 20:17:46	

// x += y ------------- x zwiększa się o y
#include <iostream>
using namespace::std;
int main() {
	long long rectangular_cards_number, width, height,sum=0;

	cin >> rectangular_cards_number;
	for (int i = 1; i <= rectangular_cards_number; i++)
	{
		cin >> width >> height;
		
		sum += width * height;
		
		
	}
	
	cout << sum;

	return 0;
}
