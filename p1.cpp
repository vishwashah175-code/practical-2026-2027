//  Using STL Algorithm (sort)

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(10);

    cout << "Enter 10 numbers: ";

    for(int i = 0; i < 10; i++)
    {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    cout << "Sorted List: ";

    for(int i = 0; i < 10; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}