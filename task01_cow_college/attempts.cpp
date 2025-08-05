//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int liczbakrow, najwieksza = INT_MIN, najczesne = 0, liczenie = 0;
	cin >> liczbakrow;

	vector<int> czesne(liczbakrow);
	vector<int> suma_czesne(liczbakrow);


	for (int i = 0; i < liczbakrow; i++)
	{
		cin >> czesne[i];
	}

	sort(czesne.begin(), czesne.end());

	for (int i = 0; i < liczbakrow; i++)
	{

		for (int j = 0; j < liczbakrow; j++)        //mechanizm zliczający
		{
			if (czesne[i] <= czesne[j])
			{
				++liczenie;
			}
		}

		suma_czesne[i] = czesne[i] * liczenie;
		
		if (suma_czesne[i] > najwieksza)
		{
			najwieksza = suma_czesne[i];
			najczesne = czesne[i];
		}
		liczenie = 0;
	}

	cout << najwieksza << ' ' << najczesne;

}

//score: '15'

//Attempt no.2:

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	long long liczbakrow, najwieksza = INT_MIN, najczesne = 0, liczenie = 0;
	cin >> liczbakrow;

	vector<long long> czesne(liczbakrow);
	vector<long long> suma_czesne(liczbakrow);


	for (long long i = 0; i < liczbakrow; i++)
	{
		cin >> czesne[i];
	}

	sort(czesne.begin(), czesne.end());

	for (long long i = 0; i < liczbakrow; i++)
	{

		for (long long j = 0; j < liczbakrow; j++)
		{
			if (czesne[i] <= czesne[j])
			{
				++liczenie;
			}
		}

		suma_czesne[i] = czesne[i] * liczenie;
		
		if (suma_czesne[i] > najwieksza)
		{
			najwieksza = suma_czesne[i];
			najczesne = czesne[i];
		}
		liczenie = 0;
	}

	cout << najwieksza << ' ' << najczesne;

}

//score: '25'


//Attempt no.3: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long liczbakrow, najwieksza = INT_MIN, najczesne = 0, liczenie = 0;
	cin >> liczbakrow;

	vector<long long> czesne(liczbakrow);
	vector<long long> suma_czesne(liczbakrow);


	for (long long i = 0; i < liczbakrow; i++)
	{
		cin >> czesne[i];
	}

	sort(czesne.begin(), czesne.end());

	for (long long i = 0; i < liczbakrow; i++)
	{

		for (long long j = 0; j < liczbakrow; j++)
		{
			if (czesne[i] <= czesne[j])
			{
				++liczenie;
			}
		}

		suma_czesne[i] = czesne[i] * liczenie;
		
		if (suma_czesne[i] > najwieksza)
		{
			najwieksza = suma_czesne[i];
			najczesne = czesne[i];
		}
		liczenie = 0;
	}

	cout << najwieksza << ' ' << najczesne;

}

//score: '25'

//Attempt no.4: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long max_czesne = INT_MIN, opt_czesne= 0, wyzsze_czesne = 0, pozostale = 0;
	int liczbakrow;
	cin >> liczbakrow;

	vector<int> czesne(liczbakrow);


	for (int i = 0; i < liczbakrow; i++)
	{
		cin >> czesne[i];
	}

	sort(czesne.begin(), czesne.end());


	for (int i = 0; i < liczbakrow; i++)
	{

		pozostale = liczbakrow - i;
		wyzsze_czesne = pozostale * czesne[i];
		cout << i << '\n';

		if (wyzsze_czesne > max_czesne)
		{
			max_czesne = wyzsze_czesne;
			opt_czesne = czesne[i];
			cout << opt_czesne;
		}	
	}

	cout << max_czesne << ' ' << opt_czesne;
}

//score: '0'
