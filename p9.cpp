//  User-Defined Conversion – Distance to Kilometers


#include <iostream>
using namespace std;

class Distance
{
    float meter;

public:
    void getData()
    {
        cout << "Enter distance in meters: ";
        cin >> meter;
    }

    operator float()
    {
        return meter / 1000;
    }
};

int main()
{
    Distance d;
    float km;

    d.getData();

    km = d;

    cout << "Distance in kilometers = " << km;

    return 0;
}
