//  Unary Minus Operator Overloading


#include <iostream>
using namespace std;

class Number
{
    int num;

public:
    void getData()
    {
        cout << "Enter a number: ";
        cin >> num;
    }

    void operator-()
    {
        num = -num;
    }

    void display()
    {
        cout << "After changing sign: " << num;
    }
};

int main()
{
    Number n;

    n.getData();

    -n;

    n.display();

    return 0;
}
