//  invalid Input using Exception Handling

#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    try
    {
        if (cin.fail())
            throw 1;

        cout << "Number = " << num;
    }
    catch (int x)
    {
        cout << "Invalid input";
    }

    return 0;
}