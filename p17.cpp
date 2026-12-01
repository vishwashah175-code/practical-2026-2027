//  Virtual Functions – Vehicle, Car and Bike


#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void showDetails()
    {
        cout << "This is Vehicle";
    }
};

class Car : public Vehicle
{
public:
    void showDetails()
    {
        cout << "This is Car";
    }
};

class Bike : public Vehicle
{
public:
    void showDetails()
    {
        cout << "This is Bike";
    }
};

int main()
{
    Vehicle *ptr;
    Car c;
    Bike b;

    ptr = &c;
    ptr->showDetails();

    cout << endl;

    ptr = &b;
    ptr->showDetails();

    return 0;
}
