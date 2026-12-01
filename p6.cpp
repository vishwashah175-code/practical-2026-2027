//  Friend Function – Operator Overloading (*)


#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    void getData()
    {
        cout << "Enter real and imaginary part: ";
        cin >> real >> imag;
    }

    friend Complex operator*(Complex c1, Complex c2);

    void display()
    {
        cout << real << " + " << imag << "i";
    }
};

Complex operator*(Complex c1, Complex c2)
{
    Complex temp;

    temp.real = (c1.real * c2.real) - (c1.imag * c2.imag);
    temp.imag = (c1.real * c2.imag) + (c1.imag * c2.real);

    return temp;
}

int main()
{
    Complex c1, c2, c3;

    cout << "Enter first complex number:\n";
    c1.getData();

    cout << "Enter second complex number:\n";
    c2.getData();

    c3 = c1 * c2;

    cout << "Multiplication = ";
    c3.display();

    return 0;
}
