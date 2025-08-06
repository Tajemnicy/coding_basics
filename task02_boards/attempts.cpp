//Attempt no.1: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int ile_desek, deski, najmniejsza = INT_MAX, pole = 0;
	cin >> ile_desek;

	vector<int> rozmiary(ile_desek);

	for (int i = 0; i < ile_desek; i++)
	{
		cin >> rozmiary[i];
	}

	sort(rozmiary.begin(), rozmiary.end());

	for (int i = 0; i < 4; i++)
	{
		deski = rozmiary[ile_desek -1 - i];

		if (deski < najmniejsza)
		{
			najmniejsza = deski;
		}
	}

	pole = najmniejsza * najmniejsza;

	cout << pole;
}

//score: '60'


//Attempt no.2:

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	int ile_desek, deski, najmniejsza = INT_MAX;
	long long pole = 0;

	cin >> ile_desek;

	if (ile_desek < 4)
	{
		cout << 0;
	}
	else
	{
		vector<int> rozmiary(ile_desek);

		for (int i = 0; i < ile_desek; i++)
		{
			cin >> rozmiary[i];
		}

		sort(rozmiary.begin(), rozmiary.end());

		for (int i = 0; i < 4; i++)
		{
			deski = rozmiary[ile_desek - 1 - i];

			if (deski < najmniejsza)
			{
				najmniejsza = deski;
			}
		}

		if (najmniejsza < rozmiary[ile_desek -1])
		{
			cout << 0;
		}
		else
		{
			pole = najmniejsza * najmniejsza;

			cout << pole;
		}
	}
}

//score: '0'

//Attempt no.3: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	long long ile_desek, deski, najmniejsza = INT_MAX;
	long long pole = 0;

	cin >> ile_desek;

	if (ile_desek < 4)
	{
		cout << 0;
	}
	else
	{
		vector<int> rozmiary(ile_desek);

		for (int i = 0; i < ile_desek; i++)
		{
			cin >> rozmiary[i];
		}

		sort(rozmiary.begin(), rozmiary.end());

		for (int i = 0; i < 4; i++)
		{
			deski = rozmiary[ile_desek - 1 - i];

			if (deski < najmniejsza)
			{
				najmniejsza = deski;
			}
		}

		if (najmniejsza == rozmiary[ile_desek -1] / 2 )
		{
			cout << 0;
		}
		else
		{
			pole = najmniejsza * najmniejsza;

			cout << pole;
		}
	}
}

//score: '75'


//Attempt no.4: 

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

	long long ile_desek, deski, najmniejsza = INT_MAX;
	long long pole = 0;
	float dzielenie = 0;
	

	cin >> ile_desek;

	if (ile_desek < 4)
	{
		cout << 0;
	}
	else
	{
		vector<int> rozmiary(ile_desek);

		for (int i = 0; i < ile_desek; i++)
		{
			cin >> rozmiary[i];
		}

		sort(rozmiary.begin(), rozmiary.end());

		for (int i = 0; i < 4; i++)
		{
			deski = rozmiary[ile_desek - 1 - i];

			if (deski < najmniejsza)
			{
				najmniejsza = deski;
			}
		}
		dzielenie = rozmiary[ile_desek - 1] / 2;
		if (najmniejsza == dzielenie)
		{
			cout << 0;
		}
		else
		{
			pole = najmniejsza * najmniejsza;

			cout << pole;
		}
	}
}

//score: '75'
