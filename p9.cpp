//  User-Defined Manipulator using Product Class

#include <iostream>
using namespace std;

class Product
{
    int id;
    char name[20];
    float price;

public:
    void getdata()
    {
        cout << "Enter Product ID: ";
        cin >> id;

        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;
    }

    void display()
    {
        cout << "\n------------------";

        cout << "\nProduct ID: " << id;
        cout << "\nProduct Name: " << name;
        cout << "\nPrice: " << price;

        cout << "\n------------------";
    }
};

int main()
{
    Product p;

    p.getdata();
    p.display();

    return 0;
}