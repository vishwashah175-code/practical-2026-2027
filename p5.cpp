//  Opening and Closing Files using Book Class

#include <iostream>
#include <fstream>
using namespace std;

class Book
{
    int id;
    char name[20];
    float price;

public:
    void getdata()
    {
        cout << "Enter Book ID: ";
        cin >> id;

        cout << "Enter Book Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;
    }

    void display()
    {
        cout << "\nBook ID: " << id;
        cout << "\nBook Name: " << name;
        cout << "\nPrice: " << price;
    }
};

int main()
{
    Book b;

    b.getdata();

    ofstream fout("book.txt");

    fout << "Book Details" << endl;
    fout << "ID: " << 1 << endl;

    fout.close();

    ifstream fin("book.txt");

    char ch;

    cout << "\nFile Data:\n";

    while(fin.get(ch))
    {
        cout << ch;
    }

    fin.close();

    return 0;
}