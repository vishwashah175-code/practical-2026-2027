//  Virtual Functions – Shape and Rectangle


#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void display()
    {
        cout << "This is Shape";
    }
};

class Rectangle : public Shape
{
public:
    void display()
    {
        cout << "This is Rectangle";
    }
};

int main()
{
    Shape *ptr;
    Rectangle r;

    ptr = &r;

    ptr->display();

    return 0;
}
