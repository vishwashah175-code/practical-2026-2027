//  Pointer to Objects – Complex


#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    void getData()
    {
        cout << "Enter real part: ";
        cin >> real;

        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    void display()
    {
        cout << "Complex Number: " << real << " + " << imag << "i";
    }
};

int main()
{
    Complex *ptr;

    ptr = new Complex;

    ptr->getData();

    ptr->display();

    delete ptr;

    return 0;
}
