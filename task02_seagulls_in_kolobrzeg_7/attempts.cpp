//Attempt no.1: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, reszta,temp;

	cin >> ilosc >> dzielnik;

	vector<int>zliczacz(1000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '60'


//Attempt no.2:

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<int>zliczacz(1000000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.3: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<int>zliczacz(100000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.4:

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<int>zliczacz(10000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '70'


//Attempt no.5: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<int>zliczacz(10000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;

		if (temp > zliczacz.size())
		{
			zliczacz.resize(1000000000);
		}
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '70'


//Attempt no.6: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<long long>zliczacz(1000000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.7: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<long long>zliczacz(100000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.8: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<unsigned long long>zliczacz(100000000);
	vector<int>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.9: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<unsigned long long>zliczacz(1000000000);
	vector<unsigned long long>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.10: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	int ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<unsigned long long>zliczacz(100000);
	vector<unsigned long long>temptemp;

	for (int i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '30'


//Attempt no.11: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	long long ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<unsigned long long>zliczacz(1000000000007);
	vector<unsigned long long>temptemp;

	for (long long i = 0; i < ilosc; i++)
	{
		cin >> temp;
		temp = temp % dzielnik;
		++zliczacz[temp];

		if (zliczacz[temp] < 2)
		{
			temptemp.push_back(temp);
		}
	}

	sort(temptemp.begin(), temptemp.end());

	for (auto e : temptemp) {

		cout << e << ' ';

	}
}

//score: '0'


//Attempt no.12:

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	long long ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<int> mewy(ilosc);


	for (int i = 0; i < ilosc; i++)
	{
		cin >> mewy[i];
		mewy[i] = mewy[i] % dzielnik;


	}

	sort(mewy.begin(), mewy.end());


	for (int i = 0; i < ilosc; i++)
	{

		if (i != 0 && mewy[i] == mewy[i - 1])
		{
			mewy[i - 1] = -1;

		}
	}

	for (int i = 0; i < ilosc; i++)
	{

		if (mewy[i] != -1)
		{
			cout << mewy[i] << ' ';

		}
	}
}

//score: '50'


//Attempt no.13: 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace::std;

int main() {

	long long ilosc ;
	unsigned long long dzielnik, temp;

	cin >> ilosc >> dzielnik;

	vector<int> mewy(ilosc);


	for (int i = 0; i < ilosc; i++)
	{
		cin >> mewy[i];
		mewy[i] = mewy[i] % dzielnik;


	}

	sort(mewy.begin(), mewy.end());


	for (int i = 0; i < ilosc; i++)
	{

		if (i != 0 && mewy[i] == mewy[i - 1])
		{
			mewy[i - 1] = -1;

		}
	}

	for (int i = 0; i < ilosc; i++)
	{
		if (mewy[i] != 0)
		{
			if (mewy[i] != -1)
			{
				cout << mewy[i] << ' ';

			}
		}
	}
}

//score: '10'

