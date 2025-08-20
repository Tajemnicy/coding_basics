//Attempt no.1:

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void Znajdz_permutacje(string& slowo, int wybrany_index, vector<string>& permutacje)
{
	if (wybrany_index == slowo.size())
	{
		if (permutacje.size() > 0)
		{
			for (int i = 0; i < permutacje.size() ; i++)
			{
				if (slowo == permutacje[i])
				{
					return;
				}
			}
		}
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

	string slowo;
	cin >> slowo;
	vector<string> permutacje;
 
	Znajdz_permutacje(slowo, 0, permutacje);
	sort(permutacje.begin(), permutacje.end());

	for (int i = 0; i < permutacje.size(); i++)
	{
		cout << permutacje[i] << '\n';
	}

}

//score: '75'


//Attempt no.2: 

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

	for (int i = 1; i < permutacje.size(); i++)
	{
			if (powtorzenia == true && permutacje[i] == permutacje[i-1] )
			{
				cout << permutacje[i-1] << '\n';
				powtorzenia = false;
			}

			if(permutacje[i] != permutacje[i - 1])
			{
				powtorzenia = true;
			}
	}
}

//score: '15'
