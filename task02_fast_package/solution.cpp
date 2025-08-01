//Task completion date: 2024-04-02 13:11:41	

#include <iostream>
#include <vector>
using namespace::std;

int main() {

    int count = 0;

    cin >> count;

    vector<int> weight(count), duzo(count), mniej(count), najmniej(count);

    for (int i = 0; i < count; i++)
    {
        cin >> weight[i];

        if (weight[i] >= 80)
        {
            duzo[i] += weight[i];
        }
        if (weight[i] >= 60 && weight[i] < 80)
        {
            mniej[i] += weight[i];
        }
        if (weight[i] < 60)
        {

            najmniej[i] += weight[i];
        }
    }
  
    
        cout << "Top priorytet: ";

    for (int i = 0; i < count; i++)
    {
        if (duzo[i] != 0)
        {
            cout << duzo[i] << ' ';
        }
    }

    cout << endl;

    cout << "Priorytet: ";



    for (int i = 0; i < count; i++)
    {

        if (mniej[i] != 0)
        {
            cout << mniej[i] << ' ';
        }

        
    }
    cout << endl;
    cout << "Normalne: ";
    

    for (int i = 0; i < count; i++)
    {
        if (najmniej[i] != 0)
        {
            cout << najmniej[i] << ' ';
        }
    }

}
