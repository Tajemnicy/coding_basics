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

	char znaki;
	int od_konca = 0;
	vector<char> wyrazy;

	cin >> od_konca;

	while (cin >> znaki)
	{
		wyrazy.push_back(znaki);		
	}

	for (int i = 0; i < wyrazy.size() - od_konca; i++)
	{
		cout << wyrazy[i];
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

	char znaki;
	int od_konca = 0;
	vector<char> wyrazy;

	cin >> od_konca;

	while (cin >> znaki)
	{
		wyrazy.push_back(znaki);		
	}

	for (int i = 0; i < wyrazy.size() - od_konca; i++)
	{
		cout << wyrazy[i] << ' ';
	}
}

//score: '0'