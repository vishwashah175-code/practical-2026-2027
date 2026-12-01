//  This Pointer – Employee


#include <iostream>
using namespace std;

class Employee
{
    int employeeID;
    string name;
    float salary;

public:
    Employee(int employeeID, string name, float salary)
    {
        this->employeeID = employeeID;
        this->name = name;
        this->salary = salary;
    }

    void display()
    {
        cout << "Employee ID: " << employeeID;
        cout << "\nName: " << name;
        cout << "\nSalary: " << salary;
    }
};

int main()
{
    Employee e(101, "Rahul", 25000);

    e.display();

    return 0;
}
