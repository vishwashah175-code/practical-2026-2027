//  Formatted Input and Output using Employee Class

#include <iostream>
#include <iomanip>
using namespace std;

class Employee
{
    int id;
    char name[20];
    float salary;

public:
    void getdata()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display()
    {
        cout << "\nID";
        cout << setw(15) << "Name";
        cout << setw(15) << "Salary";

        cout << endl;

        cout << id;
        cout << setw(15) << name;
        cout << setw(15) << salary;
    }
};

int main()
{
    Employee e;

    e.getdata();
    e.display();

    return 0;
}