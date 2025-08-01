//Task completion date: 2024-04-02 11:33:39	

#include <iostream>
#include <vector>
using namespace::std;

int main() {

    int count = 0;

    cin >> count;

    vector<int> value(count);

    for (int i = 0; i < count; i++)
    {
        cin >> value[i];
  
    }

    for (int j = 0; j < count; ++++j)
    {

        cout << value[j] << ' ';

    }

    cout << endl;

    for (int k = 1; k < count; ++++k)
    {
        cout << value[k] << ' ';
    }

}
