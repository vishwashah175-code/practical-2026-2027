//  Pointers to Derived Classes – Person and Student


#include <iostream>
using namespace std;

class Person
{
public:
    string name;

    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;
    }
};

class Student : public Person
{
public:
    int roll;

    void getStudent()
    {
        cout << "Enter roll number: ";
        cin >> roll;
    }

    void display()
    {
        cout << "Name: " << name;
        cout << "\nRoll Number: " << roll;
    }
};

int main()
{
    Student s;
    Student *ptr;

    ptr = &s;

    ptr->getPerson();
    ptr->getStudent();

    ptr->display();

    return 0;
}
