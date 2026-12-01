// Rectangle – Return Area as Object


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

    void getData()
    {
        cout << "Enter Length: ";
        cin >> length;

        cout << "Enter Breadth: ";
        cin >> breadth;
    }

    Rectangle area()
    {
        Rectangle temp;
        temp.length = length * breadth;
        return temp;
    }

    void display()
    {
        cout << "Area of Rectangle: " << length;
    }
};

int main()
{
    Rectangle r, result;

    r.getData();

    result = r.area();

    result.display();

    return 0;
}
