//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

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
			cout << (char)i << ":" << znaki[i] << endl;
		}
		
	}
}

//score: '0'
