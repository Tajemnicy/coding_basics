//Task completion date: 2024-07-12 08:52:16	

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	long long ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<long long> mewy(ilosc);


	for (int i = 0; i < ilosc; i++)
	{
		cin >> mewy[i];
		mewy[i] = mewy[i] % dzielnik;


	}

	sort(mewy.begin(), mewy.end());


	for (int i = 0; i < ilosc; i++)
	{

		if (i != 0 && mewy[i] == mewy[i - 1])
		{
			mewy[i - 1] = -1;

		}
	}

	for (int i = 0; i < ilosc; i++)
	{

			if (mewy[i] != -1)
			{
				cout << mewy[i] << ' ';

			}
		
	}
}
