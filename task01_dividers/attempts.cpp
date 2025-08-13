//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {
	
	int liczba;
	vector<int> dzielniki;

	cin >> liczba;

	for (int i = 0; i <= liczba; i++)
	{
		if (i !=0 && liczba % i == 0) 
		{

			dzielniki.push_back(i);
		}
	}
	sort(dzielniki.begin(), dzielniki.end());

	for (auto e : dzielniki)
	{
		cout << e << '\n';
	}
}

//score: '50'


//Attempt no.2:

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int liczba;
	vector<int> dzielniki;

	cin >> liczba;

	for (int i = 0; i <= liczba; i++)
	{
		if (i !=0 && liczba % i == 0) 
		{

			dzielniki.push_back(i);
		}
	}
	sort(dzielniki.begin(), dzielniki.end());

	for (auto e : dzielniki)
	{
		cout << e << '\n';
	}
}

//score: '50'


//Attempt no.3:

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int liczba;
	vector<int> dzielniki;

	cin >> liczba;

	for (int i = 1; i <= liczba; i++)
	{
		if ( liczba % i == 0) 
		{

			dzielniki.push_back(i);
		}
	}
	sort(dzielniki.begin(), dzielniki.end());

	for (auto e : dzielniki)
	{
		cout << e << '\n';
	}
}

//score: '50'


//Attempt no.4: 

#include<iostream>
#include<vector>


using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int liczba;
	vector<int> dzielniki;

	cin >> liczba;

	for (int i = 1; i <= liczba; i++)
	{
		if ( liczba % i == 0) 
		{
			dzielniki.push_back(i);
         	}
	}

	for (auto e : dzielniki)
	{
		cout << e << '\n';
	}
}

//score: '50'


//Attempt no.5: 

#include<iostream>



using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int liczba;


	cin >> liczba;

	for (int i = 1; i <= liczba; i++)
	{
		if ( liczba % i == 0) 
		{
			cout << i << '\n';
         	}
	}
}

//score: '50'


//Attempt no.6: 

#include<iostream>



using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int liczba;


	cin >> liczba;

	for (int i = 1; i <= liczba/2; i++)
	{
		if ( liczba % i == 0) 
		{
			cout << i << '\n';
         	}
	}
}

//score: '0'


//Attempt no.7: 

#include<iostream>



using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int liczba;


	cin >> liczba;

	for (int i = 1; i <= liczba/2; i++)
	{
		if ( liczba % i == 0) 
		{
			cout << i << '\n';
         	}
	}
	cout << liczba;
}

//score: '50'

//Attempt no.8: 

#include<iostream>
#include<cmath>
#include<vector>
#include<algorithm>

using namespace::std;


int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba;
	vector<int> dzielniki;

	cin >> liczba;


	for (int i = 1; i <= sqrt(liczba); i++)
	{
		if (liczba % i == 0)
		{
			dzielniki.push_back(i);
			dzielniki.push_back(liczba /i);
		}
	}

	sort(dzielniki.begin(), dzielniki.end());

	for (auto e : dzielniki)
	{
		cout << e << endl;
	}
}

//score: '70'

