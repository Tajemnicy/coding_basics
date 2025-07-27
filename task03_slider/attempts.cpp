//Attempt no.1:

#include <iostream>
using namespace::std;
int main()
{
	int dlugoscpaska, maksymalnaliczba;
	cin >> dlugoscpaska;
	
	
	
	if (dlugoscpaska % 3 == 0) 
	 {
		maksymalnaliczba = dlugoscpaska / 3;

	}



	if (dlugoscpaska % 3 >0 <0,5 ) 
	{
		maksymalnaliczba = ++dlugoscpaska  / 3;
	}

	if (dlugoscpaska % 3 >0,6 )
	{
		maksymalnaliczba = ++dlugoscpaska / 3;
	}

	cout << maksymalnaliczba;
}

//score: '60'
