//  Array Index Out of Range Exception

#include <iostream>
using namespace std;

int main()
{
    int a[3] = {10, 20, 30};
    int index;

    cout << "Enter array index: ";
    cin >> index;

    try
    {
        if (index < 0 || index >= 3)
            throw index;

        cout << "Element = " << a[index];
    }
    catch (int x)
    {
        cout << "Array index out of range";
    }

    return 0;
}