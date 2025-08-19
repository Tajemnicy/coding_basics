//Attempt no.1:

#include<iostream>
#include<vector>
using namespace::std;

int main() {

	int liczba1, liczba2, cyfra, sumak = 0, i = 1;

	cin >> liczba1 >> liczba2;

	while (liczba1)
	{
		cyfra = liczba1 % 10; 
		sumak += cyfra * i;
		liczba1 = liczba1 / 10;
		i++;
	}

	cout << sumak << ' ';
	sumak = 0;
	i = 1;

	while (liczba2)
	{
		cyfra = liczba2 % 10;
		sumak += cyfra * i;
		liczba2 = liczba2 / 10;
		i++;
	}

	cout << sumak;
}

//score: '50'
