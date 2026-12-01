// Number – Overload ++ Operator


#include <iostream>
using namespace std;

class Number
{
private:
    int num;

public:
    Number(int n)
    {
        num = n;
    }

    Number operator++()
    {
        ++num;
        return *this;
    }

    Number operator++(int)
    {
        Number temp = *this;
        num++;
        return temp;
    }

    void display()
    {
        cout << num << endl;
    }
};

int main()
{
    Number n(5);

    cout << "Original Number: ";
    n.display();

    ++n;
    cout << "After Prefix: ";
    n.display();

    n++;
    cout << "After Postfix: ";
    n.display();

    return 0;
}
