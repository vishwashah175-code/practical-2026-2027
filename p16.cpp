//  Student – Copy Constructor


#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    Student(int r, string n, float m)
    {
        rollNo = r;
        name = n;
        marks = m;
    }

    Student(const Student &s)
    {
        rollNo = s.rollNo;
        name = s.name;
        marks = s.marks;
    }

    void display()
    {
        cout << "\nRoll No: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;
    }
};

int main()
{
    Student s1(1, "Rahul", 85);

    Student s2(s1);

    cout << "Original Student:";
    s1.display();

    cout << "\n\nCopied Student:";
    s2.display();

    return 0;
}
