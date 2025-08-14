//Task completion date: 2024-07-12 09:59:01	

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
