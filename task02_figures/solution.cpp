//Task completion date: 2024-07-11 07:37:43	

#include<iostream>

using namespace::std;

int main() {

    int ilosc, a, b,c, powtorzenia = 0, TAK=0;

    cin >> ilosc;

    cin >> a >> b >> c;

    ilosc = ilosc - 3;

    while (powtorzenia != ilosc)
    {

        if (c != a && a != b && b != c)
        {
         
            ++TAK;
        }

        a = b;
        b = c;
        cin >> c;
      
        ++powtorzenia;
    }

    if (TAK>0)
    {
        cout << "TAK";
 
    }
    else
    {
        cout << "NIE";
    }

 
}
