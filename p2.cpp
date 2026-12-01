//  Using STL Algorithm (search)

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(5);
    int n;

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> v[i];
    }

    cout << "Enter number to search: ";
    cin >> n;

    if(find(v.begin(), v.end(), n) != v.end())
    {
        cout << "Element Found";
    }
    else
    {
        cout << "Element Not Found";
    }

    return 0;
}