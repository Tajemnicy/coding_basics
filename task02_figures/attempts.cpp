//Attempt no.1: 

7
2 2 1 2 1 0 1

//score: '-'


//Attempt no.2: 

#include<iostream>

using namespace::std;

int main() {

    int ilosc, a, b,c, powtorzenia = 0;

    cin >> ilosc;

    cin >> a >> b >> c;

    ilosc = ilosc - 3;

    while (a!=b&& b!=c && c!=a )
    {

        if (powtorzenia == ilosc)
        {
            cout << "NIE";
            return 0;
        }

        a = b;
        b = c;
        cin >> c;
      
        ++powtorzenia;
    }

    cout << "TAK";
}

//score: '0'


//Attempt no.3: 

#include<iostream>

using namespace::std;

int main() {

    int ilosc, a, b,c, powtorzenia = 0;

    cin >> ilosc;

    cin >> a >> b >> c;

    ilosc = ilosc - 3;

    while (powtorzenia != ilosc)
    {

        if (c != a && a != b && b != c)
        {
            cout << "TAK";
            return 10;
        }

        a = b;
        b = c;
        cin >> c;
      
        ++powtorzenia;
    }

    cout << "NIE";
}

//score: '0'


//Attempt no.4:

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
        return 10;
    }
    else
    {
        cout << "NIE";
    }

 
}

//score: '0'
