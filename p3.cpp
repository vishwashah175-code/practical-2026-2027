// Employee – Parameterized Constructor


#include <iostream>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    float salary;

public:
    Employee(int i, string n, float s)
    {
        id = i;
        name = n;
        salary = s;
    }

    void display()
    {
        cout << "\nEmployee ID: " << id;
        cout << "\nEmployee Name: " << name;
        cout << "\nEmployee Salary: " << salary;
    }
};

int main()
{
    Employee e(101, "Rahul", 25000);

    e.display();

    return 0;
}
