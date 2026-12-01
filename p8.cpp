// Book – Pointers to Members


#include <iostream>
using namespace std;

class Book
{
public:
    string title;
    float price;

    void display()
    {
        cout << "Book Title: " << title << endl;
        cout << "Book Price: " << price << endl;
    }
};

int main()
{
    Book b;

    b.title = "C++ Programming";
    b.price = 450;

    string Book::*p1 = &Book::title;
    float Book::*p2 = &Book::price;

    void (Book::*p3)() = &Book::display;

    cout << "Book Title: " << b.*p1 << endl;
    cout << "Book Price: " << b.*p2 << endl;

    (b.*p3)();

    return 0;
}
