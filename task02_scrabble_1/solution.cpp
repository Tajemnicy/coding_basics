//Task completion date: 2024-07-20 21:17:55	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void ZnajdzPermutacje(string& slowo, int analizowany_index, vector<string>& permutacje)
{

	if (analizowany_index == slowo.size())
	{
		permutacje.push_back(slowo);
		return;
	}

	for (int i = analizowany_index; i < slowo.size(); i++)
	{
		swap(slowo[analizowany_index], slowo[i]);
		ZnajdzPermutacje(slowo, analizowany_index + 1, permutacje);
		swap(slowo[analizowany_index], slowo[i]);
	}

}

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	string slowo;

	cin >> slowo;

	vector<string> permutacje;

	ZnajdzPermutacje(slowo, 0, permutacje);

	sort(permutacje.begin(), permutacje.end());
	for (auto e :permutacje)
	{
		cout << e << '\n';
	}
}
