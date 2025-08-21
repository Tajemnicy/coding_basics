//Task completion date: 2024-07-23 00:47:51	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>

using namespace::std;

int main() {

int liczba, plusidlo = 0;

  cin >> liczba;

  for (int i = 1; i<= liczba; i++)
  {  

if(i % 77 == 0)
    { 
      cout << "Wiwat!" << '\n';
      ++plusidlo;
    } 
else 
{
    if(i % 7 == 0)
    {
    cout << "Hurra!" << '\n';
      ++plusidlo;
    }

    if(i % 11 == 0)
    {
    cout << "Super!" << '\n';
      ++plusidlo;
    }
    
    
    if(plusidlo == 0)
    {
     cout << i << '\n';  
    }
}
    plusidlo =0;
  }
  
}
