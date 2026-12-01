//  Count Occurrences using STL Algorithm

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n, x;
    vector<int> v;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter numbers: ";

    for(int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v.push_back(a);
    }

    cout << "Enter element to count: ";
    cin >> x;

    cout << "Occurrences = "
         << count(v.begin(), v.end(), x);

    return 0;
}