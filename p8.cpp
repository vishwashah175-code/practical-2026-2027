//  User-Defined Conversion – Time to Minutes


#include <iostream>
using namespace std;

class Time
{
    int hours, minutes;

public:
    void getData()
    {
        cout << "Enter hours: ";
        cin >> hours;

        cout << "Enter minutes: ";
        cin >> minutes;
    }

    operator int()
    {
        return (hours * 60) + minutes;
    }
};

int main()
{
    Time t;
    int total;

    t.getData();

    total = t;

    cout << "Total minutes = " << total;

    return 0;
}
