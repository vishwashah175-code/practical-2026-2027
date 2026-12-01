//  Demo – Destructor


#include <iostream>
using namespace std;

class Demo
{
public:
    Demo()
    {
        cout << "Constructor Called" << endl;
    }

    ~Demo()
    {
        cout << "Object Destroyed";
    }
};

int main()
{
    Demo d;

    cout << "Inside Main Function" << endl;

    return 0;
}
