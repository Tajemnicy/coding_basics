//Attempt no.1:

#include <iostream>
using namespace::std;
int main() {
	int unknown_a, unknown_b, unknown_i;
	cin >> unknown_a >> unknown_b;

	if ( unknown_a != 0 && unknown_b != 0 && unknown_a * (unknown_b/unknown_a)== unknown_b )
	{
		cout << "1";
	}
	else
	{
		cout << "NIESKONCZONOSC";
	}


}

//score: '40'


//Attempt no.2:

#include <iostream>
using namespace::std;
int main() {
	int unknown_a, unknown_b, unknown_i;
	cin >> unknown_a >> unknown_b;

	

	if ( unknown_a == 0 || unknown_b == 0 )
	{
		cout << "NIESKONCZONOSC";
		return 0;
	}
	if (unknown_b% unknown_a==0)
	{
		cout << "1";
	}
	else
	{
		cout << "0";
	}


}

//score: '80'


//Attempt no.3:

#include <iostream>
using namespace::std;
int main() {
	int unknown_a, unknown_b, unknown_i;
	cin >> unknown_a >> unknown_b;


	if (unknown_b % unknown_a != 0 && unknown_a !=0)
	{
		cout << "0";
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
//score: '70'


//Attempt no.4:

#include <iostream>
using namespace::std;
int main() {
	int unknown_a, unknown_b, unknown_i;
	cin >> unknown_a >> unknown_b;


	if (unknown_b % unknown_a != 0 && unknown_b !=0  && unknown_a !=0)
	{
		cout << "0";
		return 7;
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

//score: '30'


//Attempt no.5: 

#include <iostream>
using namespace::std;
int main() {
	int unknown_a, unknown_b, unknown_i;
	cin >> unknown_a >> unknown_b;


	if (unknown_b != 0 && unknown_a != 0 && unknown_b % unknown_a != 0 )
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
//score: '80'
