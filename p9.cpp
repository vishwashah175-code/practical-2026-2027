//  Nested Try-Catch Blocks

#include <iostream>
using namespace std;

int main()
{
    try
    {
        cout << "Outer try block";

        try
        {
            int a = 10, b = 0;

            if (b == 0)
                throw b;

            cout << a / b;
        }
        catch (int x)
        {
            cout << "\nInner catch block";
        }
    }
    catch (...)
    {
        cout << "\nOuter catch block";
    }

    return 0;
}