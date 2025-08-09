//Task completion date: 2024-07-06 00:59:05	

#include<iostream>
#include<vector>


using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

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
