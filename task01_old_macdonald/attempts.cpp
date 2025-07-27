//Attempt no.1: 


#include <iostream>
using namespace::std;
int main()
{
	int liczbagesi, liczbakrow, iloscnog, liczbazwierzat;
	cout << "Witaj uzytkowniku old mcdonald, ile gesi znajduje sie na twojej farmie:";
	cin >> liczbagesi;
	cout << "Swietnie! Teraz podaj liczbe krow: ";
	cin >> liczbakrow;
	liczbazwierzat = liczbagesi + liczbakrow;
	cout << "Na twojej farmie znajduje sie " << liczbazwierzat << " zwierzat" << endl;
	iloscnog = liczbakrow * 4 + liczbagesi * 2 ;
	cout << "Wszystkie twoje zwierzeta maja lacznie " << iloscnog << " nog";

}

//score: "0"