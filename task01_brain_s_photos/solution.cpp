//Task completion date: 2024-05-05 23:07:24	

#include <iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace::std;

int main() {
  
  int height, width, all, colour = 0;

  cin >> height >> width;
  
all = height*width;

  vector<string> tab(all);

  for (int i = 0; i < all ; i++ ){

    cin >> tab[i];
    
    
    if(tab[i] == "C"||tab[i] == "M" || tab[i] == "Y"){

++colour; 
}
  }  

  if(colour > 0){
    
cout << "#Color";
    
  }
 else {
   
cout << "#Black&White";
    
  }
  
}
