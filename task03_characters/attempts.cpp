//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int n;
	char litera;
	vector<char>znak;

	cin >> n;

	while (cin>>litera)
	{
		znak.push_back(litera);
	}

	cout << znak.size() - n;
}

//score: '0'


//Attempt no.2: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int n;
	char litera;
	vector<char>znak;

	cin >> n;

	while (cin>>litera)
	{
		znak.push_back(litera);
	}

	cout << znak[znak.size() - n];
}

//score: '70'
