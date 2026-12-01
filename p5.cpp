//  Use of max_element() and min_element()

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

    cout << "Largest Element = "
         << *max_element(v.begin(), v.end());

    cout << "\nSmallest Element = "
         << *min_element(v.begin(), v.end());

    return 0;
}