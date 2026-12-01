//  Modify Elements using Iterator

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v(5);

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> v[i];
    }

    vector<int>::iterator it;

    for(it = v.begin(); it != v.end(); it++)
    {
        *it = *it * 2;
    }

    cout << "Modified Vector: ";

    for(it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}