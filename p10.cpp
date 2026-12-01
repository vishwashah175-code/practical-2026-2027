// Time – Overload == Operator


#include <iostream>
using namespace std;

class Time
{
private:
    int hour, minute, second;

public:
    void getData()
    {
        cout << "Enter Hour: ";
        cin >> hour;

        cout << "Enter Minute: ";
        cin >> minute;

        cout << "Enter Second: ";
        cin >> second;
    }

    bool operator==(Time t)
    {
        if(hour == t.hour && minute == t.minute && second == t.second)
            return true;
        else
            return false;
    }
};

int main()
{
    Time t1, t2;

    cout << "Enter First Time:\n";
    t1.getData();

    cout << "Enter Second Time:\n";
    t2.getData();

    if(t1 == t2)
        cout << "Both Times are Equal";
    else
        cout << "Both Times are Not Equal";

    return 0;
}
