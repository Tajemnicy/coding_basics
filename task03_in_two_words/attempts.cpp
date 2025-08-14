//Attempt no.1: 

#include<iostream>
#include<vector>
#include<algorithm>
#include<string>

using namespace::std;

int main() {

	int liczba_slow, linijki;
	cin >> liczba_slow >> linijki ;

	vector<string> zdanie(liczba_slow+1);

	for (int i = 0; i < liczba_slow; i++)
	{
		cin >> zdanie[i];
	}

	for (int i = 0; i < linijki *2; ++++i)
	{
		if (i == zdanie.size()-1 || i == zdanie.size() - 2)
		{
			break;
		}
		cout << zdanie[i] << ' ' << zdanie[i + 1] << '\n';
	}
}

//score: '94'


//Attempt no.2:

#include<iostream>
#include<vector>
#include<string>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba_slow, linijki;
	cin >> liczba_slow >> linijki ;

	vector<string> zdanie(liczba_slow+1);

	for (int i = 0; i < liczba_slow; i++)
	{
		cin >> zdanie[i];
	}

	for (int i = 0; i < linijki *2; ++++i)
	{
		if (i == liczba_slow || i == liczba_slow -1)
		{
			break;
		}
		cout << zdanie[i] << ' ' << zdanie[i + 1] << '\n';
	}
}

//score: '-'
