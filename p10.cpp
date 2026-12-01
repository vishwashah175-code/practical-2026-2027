//  Two Methods of User-Defined Conversion


#include <iostream>
using namespace std;

class Time
{
    int hours, minutes;

public:
    Time(int m)
    {
        hours = m / 60;
        minutes = m % 60;
    }

    operator int()
    {
        return (hours * 60) + minutes;
    }

    void display()
    {
        cout << hours << " hours " << minutes << " minutes";
    }
};

int main()
{
    int m;
    Time t(0);

    cout << "Enter total minutes: ";
    cin >> m;

    Time t1 = m;

    cout << "Time = ";
    t1.display();

    int total = t1;

    cout << "\nTotal minutes = " << total;

    return 0;
}
