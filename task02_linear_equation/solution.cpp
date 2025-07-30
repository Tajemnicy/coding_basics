//Task completion date: 2024-02-11 11:15:28	

#include <iostream>
using namespace::std;
int main() {
	int unknown_a, unknown_b, unknown_i;
	cin >> unknown_a >> unknown_b;


	if (unknown_b != 0 && unknown_a == 0 || unknown_b != 0 && unknown_b % unknown_a != 0 )
	{
		cout << "0";
		return 00000000;
	}
	if ( unknown_a == 0 || unknown_b == 0 )
	{
		cout << "NIESKONCZONOSC";
		return 0;
	}
	if (unknown_b% unknown_a==0)
	{
		cout << "1";
	}



}
