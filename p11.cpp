//  Pointer to Objects – Student



#include <iostream>
using namespace std;

class Student
{
public:
    int roll;
    string name;

    void getData()
    {
        cout << "Enter roll number: ";
        cin >> roll;

        cout << "Enter name: ";
        cin >> name;
    }

    void display()
    {
        cout << "Roll Number: " << roll;
        cout << "\nName: " << name;
    }
};

int main()
{
    Student *s;

    s = new Student;

    s->getData();

    s->display();

    delete s;

    return 0;
}
