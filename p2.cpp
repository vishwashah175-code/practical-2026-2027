/*Write a C++ program to input age from user and throw 
an exception if age is not valid (less than 0 or greater than 120).*/

#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "enter age: ";
    cin >> age;

    try
    {
        if (age < 0 || age > 120)
            throw age;

        cout << "valid age";
    }
    catch (int x)
    {
        cout << "invalid age";
    }

    return 0;
}