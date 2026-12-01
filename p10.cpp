//  Exception Handling in Functions

#include <iostream>
using namespace std;

void check()
{
    int age;

    cout << "Enter age: ";
    cin >> age;

    if (age < 18)
        throw age;

    cout << "Eligible";
}

int main()
{
    try
    {
        check();
    }
    catch (int x)
    {
        cout << "Not eligible";
    }

    return 0;
}