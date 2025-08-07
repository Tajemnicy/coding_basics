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

	int n;
	string wyraz;
	vector<string> slowa(3);

	cin >> n;

	while (cin >> wyraz)
	{
		slowa.push_back(wyraz);
	}

		cout << slowa[slowa.size() +1  - n ];

	return 90;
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

	int n;
	string wyraz;
	vector<string> slowa(3);

	cin >> n;

	while (cin >> wyraz)
	{
		slowa.push_back(wyraz);
	}

		cout << slowa[slowa.size() +1  - n ];

}

//score: '0'
