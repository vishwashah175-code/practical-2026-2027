//  Binary Subtraction Operator Overloading (-)


#include <iostream>
using namespace std;

class Distance
{
    int feet, inch;

public:
    void getData()
    {
        cout << "Enter feet and inches: ";
        cin >> feet >> inch;
    }

    Distance operator-(Distance d)
    {
        Distance temp;

        temp.feet = feet - d.feet;
        temp.inch = inch - d.inch;

        if (temp.inch < 0)
        {
            temp.feet--;
            temp.inch = temp.inch + 12;
        }

        return temp;
    }

    void display()
    {
        cout << feet << " feet " << inch << " inches";
    }
};

int main()
{
    Distance d1, d2, d3;

    cout << "Enter first distance:\n";
    d1.getData();

    cout << "Enter second distance:\n";
    d2.getData();

    d3 = d1 - d2;

    cout << "Subtraction = ";
    d3.display();

    return 0;
}
