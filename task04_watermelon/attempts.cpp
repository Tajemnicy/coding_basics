//Attempt no.1: 

#include <iostream>
using namespace::std;
int main()
{
    long long melon_weight;
    cin >> melon_weight;
    if (melon_weight % 2 == 0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}

//score: '75'

//Attempt no.2:

#include <iostream>
using namespace::std;
int main()
{
    long long melon_weight;
    cin >> melon_weight;
    if (melon_weight % 2 == 0 && melon_weight !=0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}

//score: '75'