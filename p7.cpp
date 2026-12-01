//  Binary File Operations using Employee Class


#include <iostream>
#include <fstream>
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
        cout << "\nEmployee ID: " << id;
        cout << "\nName: " << name;
        cout << "\nSalary: " << salary;
    }
};

int main()
{
    Employee e;

    e.getdata();

    ofstream fout("employee.dat", ios::binary);

    fout.write((char*)&e, sizeof(e));

    fout.close();

    ifstream fin("employee.dat", ios::binary);

    fin.read((char*)&e, sizeof(e));

    cout << "\nEmployee Details:";
    e.display();

    fin.close();

    return 0;
}