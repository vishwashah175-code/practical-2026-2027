//  Writing Data into a Text File

#include <iostream>
#include <fstream>
using namespace std;

class Student
{
    int rollno;
    char name[20];
    int marks;

public:
    void getdata()
    {
        cout << "Enter Roll No: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void writefile()
    {
        ofstream fout("student.txt");

        fout << rollno << endl;
        fout << name << endl;
        fout << marks << endl;

        fout.close();

        cout << "Data Saved Successfully";
    }
};

int main()
{
    Student s;

    s.getdata();
    s.writefile();

    return 0;
}