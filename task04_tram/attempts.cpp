//Attempt no.1:

#include <iostream>
using namespace::std;
int main() {
	int stops_number, in_people, out_people, all_people=0;
	cin >> stops_number;

	for (int i = 1; i <=stops_number; i++)
	{
		cin >> in_people >> out_people;

		if (i<= stops_number/2 && stops_number !=2)
		{
		    all_people -= out_people;
			all_people += in_people;
			
		}
		else
		{
 all_people -= out_people;
			all_people += in_people;
		}

	}

	cout << all_people * -1;










}

//score: '0'

//Attempt no.2:

#include <iostream>
using namespace::std;
int main() {
	int stops_number, in_people, out_people, all_people=0;
	cin >> stops_number;

	for (int i = 1; i <=stops_number; i++)
	{
		cin >> in_people >> out_people;

		if (i<= stops_number/2 && stops_number !=2)
		{
		    all_people -= out_people;
			all_people += in_people;
			
		}


	}

	cout << all_people * -1;










}

//score: '15'

