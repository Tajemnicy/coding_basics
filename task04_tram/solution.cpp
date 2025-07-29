//Task completion date: 2024-02-10 23:12:04	

#include <iostream>
using namespace::std;
int main() {
	long long stops_number, in_people, out_people, all_people=0, da_best=0;
	cin >> stops_number;

	for (long long i = 1; i <=stops_number; i++)
	{
		cin  >> out_people>> in_people;
		
		
		if (all_people - out_people + in_people > da_best)
		{
			da_best = all_people - out_people + in_people;
			
		}
			all_people = all_people - out_people + in_people;
			
	}

	cout << da_best;
}
