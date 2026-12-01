// Complex – Default Arguments


#include <iostream>
using namespace std;

class Complex
{
private:
    int real, imag;

public:
    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    void display()
    {
        cout << "Complex Number: "
             << real << " + " << imag << "i";
    }
};

int main()
{
    Complex c;

    c.display();

    return 0;
}
