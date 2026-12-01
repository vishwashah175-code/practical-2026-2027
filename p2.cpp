// Circle – Calculate Area


#include <iostream>
using namespace std;

class Circle
{
private:
    float radius;

public:
    void getData()
    {
        cout << "Enter radius: ";
        cin >> radius;
    }

    float area()
    {
        return 3.14 * radius * radius;
    }
};

int main()
{
    Circle c;
    c.getData();

    cout << "Area of Circle: " << c.area();

    return 0;
}
