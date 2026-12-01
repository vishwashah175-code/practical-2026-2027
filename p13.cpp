//  Rectangle – Constructor Overloading


#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length, breadth;

public:
    Rectangle()
    {
        length = 0;
        breadth = 0;
    }

    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    void area()
    {
        cout << "Area: " << length * breadth << endl;
    }
};

int main()
{
    Rectangle r1;
    Rectangle r2(10, 5);

    cout << "Default Constructor:\n";
    r1.area();

    cout << "Parameterized Constructor:\n";
    r2.area();

    return 0;
}
