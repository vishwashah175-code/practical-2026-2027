//  Pure Virtual Functions – Shape, Rectangle and Circle


#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void calculateArea() = 0;
};

class Rectangle : public Shape
{
public:
    void calculateArea()
    {
        int length = 10, width = 5;

        cout << "Area of Rectangle: " << length * width;
    }
};

class Circle : public Shape
{
public:
    void calculateArea()
    {
        float radius = 5;

        cout << "Area of Circle: " << 3.14 * radius * radius;
    }
};

int main()
{
    Shape *ptr;
    Rectangle r;
    Circle c;

    ptr = &r;
    ptr->calculateArea();

    cout << endl;

    ptr = &c;
    ptr->calculateArea();

    return 0;
}
