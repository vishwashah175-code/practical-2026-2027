//  Text File and Binary File using Student Class

#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollno;
    char name[30];
    float marks;

    void getdata()
    {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s, t;

    s.getdata();

    ofstream fout("student.txt");
    fout << s.rollno << endl;
    fout << s.name << endl;
    fout << s.marks << endl;
    fout.close();

    ofstream bout("student.dat", ios::binary);
    bout.write((char*)&s, sizeof(s));
    bout.close();

    ifstream fin("student.txt");
    fin >> t.rollno >> t.name >> t.marks;
    fin.close();

    cout << "\nText File Details:\n";
    t.display();

    ifstream bin("student.dat", ios::binary);
    bin.read((char*)&t, sizeof(t));
    bin.close();

    cout << "\nBinary File Details:\n";
    t.display();

    return 0;
}