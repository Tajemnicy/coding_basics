//Task completion date: 2024-07-22 16:07:49	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void Znajdz_permutacje(string& slowo, int wybrany_index, vector<string>& permutacje)
{
	if (wybrany_index == slowo.size())
	{
		permutacje.push_back(slowo);
		return;
	}

	for (int i = wybrany_index; i < slowo.size(); i++)
	{
		swap(slowo[wybrany_index], slowo[i]);
		Znajdz_permutacje(slowo, wybrany_index + 1, permutacje);
		swap(slowo[wybrany_index], slowo[i]);
	}
}

int main() {

	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	bool powtorzenia = true;
	string slowo;
	cin >> slowo;
	vector<string> permutacje;

	Znajdz_permutacje(slowo, 0, permutacje);
	sort(permutacje.begin(), permutacje.end());

	for (int i = 1; i < permutacje.size()+1; i++)
	{
		if (powtorzenia == true)
		{
			cout << permutacje[i-1] << '\n';
	
		}

		if (i == permutacje.size())
		{
			break;
		}

		if (permutacje[i-1] == permutacje[i])
		{
			powtorzenia = false;	
		}
		else
		{
			powtorzenia = true;
		}
	}
}
