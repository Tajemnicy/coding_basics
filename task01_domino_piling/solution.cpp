//Task completion date: 2024-01-30 20:54:59	

#include <iostream>
using namespace::std;
int main() {
	long long board_size_x, board_size_y, board_size, domino_count;
	cin >> board_size_x >> board_size_y;
	board_size = board_size_x * board_size_y;
	domino_count = board_size/2 ;
	cout << domino_count;

	return 0;
}
