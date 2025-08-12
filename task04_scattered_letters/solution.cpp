//Task completion date: 2024-07-09 11:02:08	 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {


	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	char temp;
	int liczba;
	cin >> liczba;

	vector<int> znaki;
	znaki.resize (123 , 0);
	
	for (int i = 0; i < liczba; i++)
	{
		cin >> temp;
		++znaki[(int)temp];
	}

	for (int i = 97; i < znaki.size(); i++)
	{
		if (znaki[i] > 0)
		{
			cout << (char)i << ": " << znaki[i] << endl;
		}
		
	}
}
