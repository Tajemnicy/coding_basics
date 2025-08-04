//Task completion date: 2024-07-01 16:50:13	

#include<iostream>
#include<vector>
#include<string>

using namespace::std;

int main() {

	string slowo, nowe, poczatek;

	cin >> slowo;

	if (islower(slowo[0]))
	{
		poczatek = toupper(slowo[0]);





		for (int i = 1; i < slowo.size(); i++)
		{
			nowe += slowo[i];
		}

		nowe = poczatek + nowe;


		cout << nowe;
	}
	else
	{
		cout << slowo;
	}
}
