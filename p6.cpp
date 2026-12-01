//  Copy Elements using STL Algorithm

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v1(5);
    vector<int> v2(5);

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> v1[i];
    }

    copy(v1.begin(), v1.end(), v2.begin());

    cout << "First Vector: ";

    for(int i = 0; i < 5; i++)
    {
        cout << v1[i] << " ";
    }

    cout << "\nSecond Vector: ";

    for(int i = 0; i < 5; i++)
    {
        cout << v2[i] << " ";
    }

    return 0;
}