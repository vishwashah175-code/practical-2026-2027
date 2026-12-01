//  User-Defined Exception Class

#include <iostream>
using namespace std;

class MyException
{
};

int main()
{
    int age;

    cout << "Enter age: ";
    cin >> age;

    try
    {
        if (age < 18)
            throw MyException();

        cout << "You are eligible";
    }
    catch (MyException e)
    {
        cout << "You are not eligible";
    }

    return 0;
}