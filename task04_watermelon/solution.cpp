//Task completion date: 2024-01-28 10:56:13	

#include <iostream>
using namespace::std;
int main()
{
    long long melon_weight;
    cin >> melon_weight;
    if (melon_weight % 2 == 0 && melon_weight !=0 && melon_weight != 2)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}
