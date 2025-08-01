//Attempt no.1: 

#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace::std;

int main() {

	int n, j, d, s;
	cin >> n;
	vector<int>a(n);

	for (int i = 0; i < n; i++)
	{
		cin >> a[i];

	}
	cin >> j >> d;

	s = (a [j - 1] + a [d - 1]) / 2;

	cout << s;
}

//score: '50'

//Attempt no.2: 

#include<iostream>
#include<vector>

using namespace::std;

int main() {

	int n, j, d, s;

	cin >> n;

	vector<int>a(n);

	for (int i = 0; i < n; i++)
	{
		cin >> a[i];

	}
	cin >> j >> d;

	s = (a [j - 1] + a [d - 1]) / 2;

	cout << s;
}

//score: '50'

//Attempt no.3: 

#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace::std;

int main() {

	int dlugosc, poczatek, koniec, srednia, suma = 0, ilosc = 0;

	cin >> dlugosc;

	vector<int>ciag(dlugosc);

	for (int i = 0; i < dlugosc; i++)
	{
		cin >> ciag[i];

	}
	cin >> poczatek >> koniec;

	for (int k = poczatek - 1; k < koniec; k++) {

		suma += ciag[k];

		ilosc = k;

}

	srednia = suma / (ilosc);

	cout << srednia;
}

//score: '25'

