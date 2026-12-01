//  Using Iterators to Traverse a Container

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector<string> v(5);

    cout << "Enter 5 names: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> v[i];
    }

    vector<string>::iterator it;

    cout << "Names are: ";

    for(it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}