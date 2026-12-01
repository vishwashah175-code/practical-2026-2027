// Book – Parameterized Constructor


#include <iostream>
using namespace std;

class Book
{
private:
    int bookID;
    string title;
    float price;

public:
    Book(int id, string t, float p)
    {
        bookID = id;
        title = t;
        price = p;
    }

    void display()
    {
        cout << "\nBook ID: " << bookID;
        cout << "\nBook Title: " << title;
        cout << "\nBook Price: " << price;
    }
};

int main()
{
    Book b(101, "C++ Programming", 450);

    b.display();

    return 0;
}
