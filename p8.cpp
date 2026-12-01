//  Random File Access using seekg() and seekp()

#include <iostream>
#include <fstream>
using namespace std;

class Student
{
    int rollno;
    char name[20];

public:
    void getdata()
    {
        cout << "Enter Roll No: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;
    }

    void display()
    {
        cout << "\nRoll No: " << rollno;
        cout << "\nName: " << name;
    }
};

int main()
{
    Student s;

    fstream file("student.dat",
    ios::in | ios::out | ios::binary | ios::trunc);

    for(int i = 0; i < 3; i++)
    {
        cout << "\nEnter Student Details:\n";

        s.getdata();

        file.seekp(i * sizeof(s));

        file.write((char*)&s, sizeof(s));
    }

    file.seekg(sizeof(s));

    file.read((char*)&s, sizeof(s));

    cout << "\nSecond Student Details:";
    s.display();

    file.close();

    return 0;
}