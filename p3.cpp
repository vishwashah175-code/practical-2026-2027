//  Reverse a List using STL Algorithm

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    vector<int> v;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter numbers: ";

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    reverse(v.begin(), v.end());

    cout << "Reverse List: ";

    for(int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}