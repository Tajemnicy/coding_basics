//Attempt no.1: 

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;


bool sortniecie(const pair<int, int>& para1, const pair<int, int>& para2)
{

	if (para1.second == para2.second)
	{
		return para1.first < para2.first;
	}

	return para1.second < para2.second;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int ilosc, najmniejsza = INT_MAX, najwieksza = INT_MIN , najnajwieksza = INT_MIN, temp = 0, przerywacz = 0, lol;

	cin >> ilosc;

	vector <pair<int, int>> wspolrzedne(ilosc);

	for (int i = 0; i < ilosc; i++)
	{
		cin >> wspolrzedne[i].first >> wspolrzedne[i].second;
	}

	sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);
	lol = wspolrzedne[wspolrzedne.size() - 1].second;

	wspolrzedne.push_back({ najwieksza,lol});

	for (int i = 0; i < ilosc +1;i++)
	{

		if (i != 0 && wspolrzedne[i - 1].first !=1)
		{

			if (wspolrzedne[i].second == wspolrzedne[i - 1].second)
			{
				if (wspolrzedne[i - 1].first < najmniejsza)
				{
					najmniejsza = wspolrzedne[i - 1].first;
				}
		
				if (wspolrzedne[i - 1].first > najwieksza)
				{
					najwieksza = wspolrzedne[i - 1].first;				
				}
				temp = najwieksza - najmniejsza;
			}
			if (temp > najnajwieksza)
			{
				najnajwieksza = temp;
			}
		}
	}
	cout << najnajwieksza;
}

//score: '55'


//Attempt no.2: 

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;


bool sortniecie(const pair<int, int>& para1, const pair<int, int>& para2)
{

	if (para1.second == para2.second)
	{
		return para1.first < para2.first;
	}

	return para1.second < para2.second;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long ilosc, najmniejsza = INT_MAX, najwieksza = INT_MIN , najnajwieksza = INT_MIN, temp = 0, przerywacz = 0, lol;

	cin >> ilosc;

	vector <pair<int, int>> wspolrzedne(ilosc);

	for (int i = 0; i < ilosc; i++)
	{
		cin >> wspolrzedne[i].first >> wspolrzedne[i].second;
	}

	sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);
	lol = wspolrzedne[wspolrzedne.size() - 1].second;

	wspolrzedne.push_back({ najwieksza,lol});

	for (int i = 0; i < ilosc +1;i++)
	{

		if (i != 0 && wspolrzedne[i - 1].first !=1)
		{

			if (wspolrzedne[i].second == wspolrzedne[i - 1].second)
			{
				if (wspolrzedne[i - 1].first < najmniejsza)
				{
					najmniejsza = wspolrzedne[i - 1].first;
				}
		
				if (wspolrzedne[i - 1].first > najwieksza)
				{
					najwieksza = wspolrzedne[i - 1].first;				
				}
				temp = najwieksza - najmniejsza;
			}
			if (temp > najnajwieksza)
			{
				najnajwieksza = temp;
			}
		}
	}
	cout << najnajwieksza;
}

//score: '55'


//Attempt no.3:

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;


bool sortniecie(const pair<long long, long long>& para1, const pair<long long, long long>& para2)
{

	if (para1.second == para2.second)
	{
		return para1.first < para2.first;
	}

	return para1.second < para2.second;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long ilosc, najmniejsza = INT_MAX, najwieksza = INT_MIN , najnajwieksza = INT_MIN, temp = 0, przerywacz = 0, lol;

	cin >> ilosc;

	vector <pair<long long, long long>> wspolrzedne(ilosc);

	for (long long i = 0; i < ilosc; i++)
	{
		cin >> wspolrzedne[i].first >> wspolrzedne[i].second;
	}

	sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);
	lol = wspolrzedne[wspolrzedne.size() - 1].second;

	wspolrzedne.push_back({ najwieksza,lol});

	for (long long i = 0; i < ilosc +1;i++)
	{

		if (i != 0 && wspolrzedne[i - 1].first !=1)
		{

			if (wspolrzedne[i].second == wspolrzedne[i - 1].second)
			{
				if (wspolrzedne[i - 1].first < najmniejsza)
				{
					najmniejsza = wspolrzedne[i - 1].first;
				}
		
				if (wspolrzedne[i - 1].first > najwieksza)
				{
					najwieksza = wspolrzedne[i - 1].first;				
				}
				temp = najwieksza - najmniejsza;
			}
			if (temp > najnajwieksza)
			{
				najnajwieksza = temp;
			}
		}
	}
	cout << najnajwieksza;
}

//score: '55'


//Attempt no.4:

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;


bool sortniecie(const pair<long long, long long>& para1, const pair<long long, long long>& para2)
{

	if (para1.second == para2.second)
	{
		return para1.first < para2.first;
	}

	return para1.second < para2.second;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long ilosc, najmniejsza = LLONG_MAX, najwieksza = LLONG_MIN , najnajwieksza = LLONG_MIN, temp = 0, przerywacz = 0, lol;

	cin >> ilosc;

	vector <pair<long long, long long>> wspolrzedne(ilosc);

	for (long long i = 0; i < ilosc; i++)
	{
		cin >> wspolrzedne[i].first >> wspolrzedne[i].second;
	}

	sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);
	lol = wspolrzedne[wspolrzedne.size() - 1].second;

	wspolrzedne.push_back({ najwieksza,lol});

	for (long long i = 0; i < ilosc +1;i++)
	{

		if (i != 0 && wspolrzedne[i - 1].first !=1)
		{

			if (wspolrzedne[i].second == wspolrzedne[i - 1].second)
			{
				if (wspolrzedne[i - 1].first < najmniejsza)
				{
					najmniejsza = wspolrzedne[i - 1].first;
				}
		
				if (wspolrzedne[i - 1].first > najwieksza)
				{
					najwieksza = wspolrzedne[i - 1].first;				
				}
				temp = najwieksza - najmniejsza;
			}
			if (temp > najnajwieksza)
			{
				najnajwieksza = temp;
			}
		}
	}
	cout << najnajwieksza;
}

//score: '55'


//Attempt no.5: 

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace::std;


bool sortniecie(const pair<long long, long long>& para1, const pair<long long, long long>& para2)
{

	if (para1.second == para2.second)
	{
		return para1.first < para2.first;
	}

	return para1.second < para2.second;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	long long ilosc, najmniejsza = LLONG_MAX, najwieksza = LLONG_MIN , najnajwieksza = LLONG_MIN, temp = 0, przerywacz = 0, lol;

	cin >> ilosc;

	vector <pair<long long, long long>> wspolrzedne(ilosc);

	for (long long i = 0; i < ilosc; i++)
	{
		cin >> wspolrzedne[i].first >> wspolrzedne[i].second;
	}

	sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);
	lol = wspolrzedne[wspolrzedne.size() - 1].second;

	wspolrzedne.push_back({ najwieksza,lol});

	for (long long i = 0; i < ilosc +1;i++)
	{

		if (i != 0)
		{

			if (wspolrzedne[i].second == wspolrzedne[i - 1].second)
			{
				if (wspolrzedne[i - 1].first < najmniejsza)
				{
					najmniejsza = wspolrzedne[i - 1].first;
				}
		
				if (wspolrzedne[i - 1].first > najwieksza)
				{
					najwieksza = wspolrzedne[i - 1].first;				
				}
				temp = najwieksza - najmniejsza;
			}
			if (temp > najnajwieksza)
			{
				najnajwieksza = temp;
			}
		}
	}
	cout << najnajwieksza;
}

//score: '83'


//Attempt no.6:

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<limits.h>

using namespace std;

// Funkcja sortująca według drugiego elementu pary (y), a w przypadku równości według pierwszego elementu (x)
bool sortniecie(const pair<long long, long long>& para1, const pair<long long, long long>& para2)
{
    if (para1.second == para2.second)
    {
        return para1.first < para2.first;
    }
    return para1.second < para2.second;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    long long ilosc;
    cin >> ilosc;

    // Wczytanie współrzędnych do wektora
    vector<pair<long long, long long>> wspolrzedne(ilosc);

    for (long long i = 0; i < ilosc; i++)
    {
        cin >> wspolrzedne[i].first >> wspolrzedne[i].second;
    }

    // Sortowanie współrzędnych
    sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);

    // Inicjalizacja zmiennych
    long long najmniejsza = LLONG_MAX, najwieksza = LLONG_MIN;
    long long najnajwieksza = LLONG_MIN;
    long long temp = 0;

    // Przetwarzanie posortowanych współrzędnych
    for (long long i = 0; i < ilosc; i++)
    {
        if (i == 0 || wspolrzedne[i].second != wspolrzedne[i - 1].second)
        {
            // Nowy segment
            najmniejsza = wspolrzedne[i].first;
            najwieksza = wspolrzedne[i].first;
        }
        else
        {
            // Aktualizacja bieżącego segmentu
            if (wspolrzedne[i].first < najmniejsza)
            {
                najmniejsza = wspolrzedne[i].first;
            }
            if (wspolrzedne[i].first > najwieksza)
            {
                najwieksza = wspolrzedne[i].first;
            }
            temp = najwieksza - najmniejsza;
            if (temp > najnajwieksza)
            {
                najnajwieksza = temp;
            }
        }
    }

    // Wypisanie wyniku
    cout << najnajwieksza;
    return 0;
}

//score: '72'


//Attempt no.7: 

#include<iostream>                                                              
#include<vector>                                                                
#include<string>                                                                
#include<algorithm>                                                             
#include<limits.h>                                                              
                                                                                

using namespace std;                                                            
                                                                                

// Funkcja sortująca według drugiego elementu pary (y), a w przypadku równości w
edług pierwszego elementu (x)                                                   
bool sortniecie(const pair<long long, long long>& para1, const pair<long long, l
ong long>& para2)                                                               
{                                                                               


    if (para1.second == para2.second)                                           

    {                                                                           

        return para1.first < para2.first;                                       
    }                                                                           



    return para1.second < para2.second;                                         
}                                                                               
                                                                                
int main() {                                                                    

    ios_base::sync_with_stdio(0);                                               

    cin.tie(0);                                                                 

    cout.tie(0);                                                                
                                                                                


    long long ilosc;                                                            
    cin >> ilosc;                                                               
                                                                                

    // Wczytanie współrzędnych do wektora                                       
    vector<pair<long long, long long>> wspolrzedne(ilosc);                      
                                                                                

    for (long long i = 0; i < ilosc; i++)                                       
    {                                                                           
        cin >> wspolrzedne[i].first >> wspolrzedne[i].second;                   
    }                                                                           
                                                                                
    // Sortowanie współrzędnych                                                 
    sort(wspolrzedne.begin(), wspolrzedne.end(), sortniecie);                   




                                                                                


    // Inicjalizacja zmiennych                                                  
    long long najmniejsza = LLONG_MAX, najwieksza = LLONG_MIN;                  
    long long najnajwieksza = LLONG_MIN;                                        
    long long temp = 0;                                                         
                                                                                

    // Przetwarzanie posortowanych współrzędnych                                
    for (long long i = 0; i < ilosc; i++)                                       
    {                                                                           
        if (i == 0 || wspolrzedne[i].second != wspolrzedne[i - 1].second)       
        {                                                                       
            // Nowy segment                                                     
            najmniejsza = wspolrzedne[i].first;                                 
            najwieksza = wspolrzedne[i].first;                                  
        }                                                                       
        else                                                                    
        {                                                                       
            // Aktualizacja bieżącego segmentu                                  
            if (wspolrzedne[i].first < najmniejsza)                             
            {                                                                   
                najmniejsza = wspolrzedne[i].first;                             
            }                                                                   
            if (wspolrzedne[i].first > najwieksza)                              
            {                                                                   
                najwieksza = wspolrzedne[i].first;                              
            }                                                                   
            temp = najwieksza - najmniejsza;                                    
                             
        }                                                                     if (temp > najnajwieksza)                                           
            {                                                                   
                najnajwieksza = temp;                                           
            }                                                    
    }  
    cout << najnajwieksza;                                                      
    return 0;                                                                   
}

//score: '-'
