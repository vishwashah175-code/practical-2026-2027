//  Formatted Output using setw(), setprecision() and fixed

#include <iostream>
#include <iomanip>
using namespace std;

class Student
{
    int rollno;
    char name[20];
    float percentage;

public:
    void getdata()
    {
        cout << "Enter Roll No: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Percentage: ";
        cin >> percentage;
    }

    void display()
    {
        cout << setw(15) << "Roll No";
        cout << setw(15) << "Name";
        cout << setw(15) << "Percentage";

        cout << endl;

        cout << setw(15) << rollno;
        cout << setw(15) << name;
        cout << setw(15) << fixed << setprecision(2) << percentage;
    }
};

int main()
{
    Student s;

    s.getdata();
    s.display();

    return 0;
}