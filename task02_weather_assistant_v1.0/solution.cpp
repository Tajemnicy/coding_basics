//Task completion date: 2023-12-30 19:23:25	

#include <iostream>
using namespace::std;
int main()
{
	long long temperatura;
	cin >> temperatura;
	if (temperatura >35 && temperatura <=45 )
	{
		cout << "GORACO - jak w Egipcie!";
		
	}
	if (temperatura>45)
	{
		cout << "UKROP - Nie do wytrzymania!";
	}
	return 0;
}
