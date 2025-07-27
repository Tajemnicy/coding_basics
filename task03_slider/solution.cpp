//Task completion date: 2023-12-29 23:59:08	

#include <iostream>
using namespace::std;
int main()
{
	long long dlugoscpaska, maksymalnaliczba;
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
