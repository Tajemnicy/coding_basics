//Task completion date: 2024-07-16 20:52:51	

#include<iostream>
#include<vector>
#include<limits.h>
#include<algorithm>
#include<cmath>

using namespace::std;

int main() {

	int ruchy_x = 0, ruchy_y = 0, wszystko = 0;

	vector<vector<int>> matrix;
	matrix.resize(5);

	for (int y = 0; y < 5; y++)
	{
		matrix[y].resize(5);
		for (int  x = 0; x < 5; x++)
		{
			cin >> matrix[y][x];

			if ( matrix[y][x] == 1)
			{
				ruchy_x = abs(x - 2);
				ruchy_y = abs(y - 2);
			}
		}
	}
	wszystko = ruchy_x + ruchy_y;
 
	cout << wszystko;
}
