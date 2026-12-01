//  Time – Default Constructor


#include <iostream>
using namespace std;

class Time
{
private:
    int hour, minute, second;

public:
    Time()
    {
        hour = 0;
        minute = 0;
        second = 0;
    }

    void display()
    {
        cout << "Time: " << hour << ":"
             << minute << ":" << second;
    }
};

int main()
{
    Time t;

    t.display();

    return 0;
}
