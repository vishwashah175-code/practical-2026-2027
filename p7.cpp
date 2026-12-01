//  Swap Elements using STL Algorithm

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

    swap_ranges(v.begin(), v.begin() + 5, v.begin() + 5);

    cout << "After Swapping: ";

    for(int i = 0; i < 10; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}