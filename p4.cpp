//  Reading Data from a Text File

#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    void readfile()
    {
        int rollno, marks;
        char name[20];

        ifstream fin("student.txt");

        fin >> rollno;
        fin >> name;
        fin >> marks;

        cout << "\nStudent Details";

        cout << "\nRoll No: " << rollno;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;

        fin.close();
    }
};

int main()
{
    Student s;

    s.readfile();

    return 0;
}