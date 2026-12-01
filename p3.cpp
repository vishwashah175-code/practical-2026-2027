/*Write a C++ program to handle multiple exceptions using 
multiple catch blocks (e.g. division by zero, negative input, invalid choice).*/

#include <iostream>
using namespace std;

int main()
{
    int ch, a, b;
    float n;

    cout << "1. Division";
    cout << "\n2. Check Negative Number";
    cout << "\nEnter choice: ";
    cin >> ch;

    try
    {
        if(ch == 1)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;

            if(b == 0)
                throw b;

            cout << "Division = " << a / b;
        }
        else if(ch == 2)
        {
            cout << "Enter number: ";
            cin >> n;

            if(n < 0)
                throw n;

            cout << "Positive Number";
        }
        else
        {
            throw "Invalid Choice";
        }
    }
    catch(int x)
    {
        cout << "Division by zero";
    }
    catch(float x)
    {
        cout << "Negative Number";
    }
    catch(const char *s)
    {
        cout << s;
    }

    return 0;
}