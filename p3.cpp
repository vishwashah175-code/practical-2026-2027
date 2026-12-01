//  Unary Increment Operator Overloading (++)


#include <iostream>
using namespace std;

class Counter
{
    int count;

public:
    void getData()
    {
        cout << "Enter a number: ";
        cin >> count;
    }

    void operator++()
    {
        count++;
    }

    void display()
    {
        cout << "After increment: " << count;
    }
};

int main()
{
    Counter c;

    c.getData();

    ++c;

    c.display();

    return 0;
}
