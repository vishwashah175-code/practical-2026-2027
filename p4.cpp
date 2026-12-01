/*Write a C++ program to demonstrate the use of rethrowing an exception.*/

#include <iostream>
using namespace std;

int main()
{
    int a;

    cout << "Enter a number: ";
    cin >> a;

    try
    {
        try
        {
            if(a < 0)
            {
                throw a;
            }

            cout << "Positive Number";
        }
        catch(int x)
        {
            cout << "Exception caught";
            throw;
        }
    }
    catch(int x)
    {
        cout << "\nException rethrown";
    }

    return 0;
}