//Task completion date: 2024-07-05 11:01:55	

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

		cout << slowa[slowa.size()  - n ];

}
