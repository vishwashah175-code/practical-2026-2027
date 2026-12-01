//  Equality Operator Overloading (==)


#include <iostream>
using namespace std;

class Student
{
    int roll;

public:
    void getData()
    {
        cout << "Enter roll number: ";
        cin >> roll;
    }

    bool operator==(Student s)
    {
        return roll == s.roll;
    }
};

int main()
{
    Student s1, s2;

    cout << "Enter first student roll number:\n";
    s1.getData();

    cout << "Enter second student roll number:\n";
    s2.getData();

    if (s1 == s2)
    {
        cout << "Both students have same roll number.";
    }
    else
    {
        cout << "Roll numbers are different.";
    }

    return 0;
}
