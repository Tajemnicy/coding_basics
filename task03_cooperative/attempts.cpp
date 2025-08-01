//Attempt no.1:

#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace::std;

int main() {

	string haslo = "12345678901234567", podaj;

	cin >> podaj;

	if (haslo == podaj) {

		cout << "Prosze wejsc…";

	}
	else {
		
		cout << "Nie masz uprawnien!";
	}
}

//score: '86'
