//Attempt no.1:

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	string slowa;
	int liczba_slow = 0;
	vector<string> wyrazy;

	while (cin >> slowa)
	{
		wyrazy.push_back(slowa);
		++liczba_slow;
	}

	if (liczba_slow % 2 == 0)
	{
		cout << wyrazy[wyrazy.size() / 2] << '\n';
		cout << wyrazy[wyrazy.size() / 2 + 1];
	}
	else
	{
		cout << wyrazy[wyrazy.size() / 2 + 1];

	}
}

//score: '0'


//Attempt no.2: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	string slowa;
	int liczba_slow = 0;
	vector<string> wyrazy;

	while (cin >> slowa)
	{
		wyrazy.push_back(slowa);
		++liczba_slow;
	}

	if (liczba_slow % 2 == 0)
	{
		cout << wyrazy[(wyrazy.size()-1) / 2] << '\n';
		cout << wyrazy[(wyrazy.size()-1) / 2 + 1];
	}
	else
	{
		cout << wyrazy[(wyrazy.size()-1) / 2 + 1];

	}
}

//score: '0'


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

	string slowa;
	int liczba_slow = 0;
	vector<string> wyrazy;

	while (cin >> slowa)
	{
		wyrazy.push_back(slowa);
		++liczba_slow;
	}

	if (liczba_slow % 2 == 0)
	{
		cout << wyrazy[liczba_slow / 2] << '\n';
		cout << wyrazy[wyrazy.size() / 2 + 1];
	}
	else
	{
		cout << wyrazy[wyrazy.size() / 2 + 1];

	}
}

//score: '0'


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

	string slowa;
	int liczba_slow = 0;
	vector<string> wyrazy;

	while (cin >> slowa)
	{
		wyrazy.push_back(slowa);
		++liczba_slow;
	}

	if (liczba_slow % 2 == 0)
	{
		cout << wyrazy[(liczba_slow / 2) -1] << '\n';
		cout << wyrazy[wyrazy.size() / 2];
	}
	else
	{
		cout << wyrazy[wyrazy.size() / 2 ];

	}
}

//score: '50'
