//Task completion date: 2024-07-23 16:14:40	

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void ZnajdzmiPertacje(string  slowo, int wybrany_index, string ostateczna_postac, vector<string> & wszystko )
{
	if (wybrany_index == slowo.size())
	{
		sort(ostateczna_postac.begin(), ostateczna_postac.end());
		wszystko.push_back(ostateczna_postac);
		return;
	}

	ZnajdzmiPertacje(slowo, wybrany_index + 1, ostateczna_postac + slowo[wybrany_index],wszystko);
	ZnajdzmiPertacje(slowo, wybrany_index + 1, ostateczna_postac,wszystko);
}

int main() {

	string slowo, podzbior = "";
	vector<string> ostateczne_postacie;

	cin >> slowo;

	ZnajdzmiPertacje(slowo, 0, podzbior, ostateczne_postacie);

	sort(ostateczne_postacie.begin(), ostateczne_postacie.end());

	for (auto e : ostateczne_postacie)
	{
		cout << e << '\n';
	}

}
