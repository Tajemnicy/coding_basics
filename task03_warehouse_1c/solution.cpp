//Task completion date: 2024-07-11 10:38:25	

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int liczba, pierwszy, ostatni;
	cin >> liczba >> pierwszy >> ostatni;

	vector<long long>wagi(liczba);

	for (int i = 0; i < liczba; i++)
	{
		cin >> wagi[i];
	}

	sort(wagi.begin() + pierwszy, wagi.begin() + ostatni);

	for (auto e : wagi)
	{
		cout << e << ' ';
	}
}
