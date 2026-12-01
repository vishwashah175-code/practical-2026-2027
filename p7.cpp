// Matrix – Overload + Operator


#include <iostream>
using namespace std;

class Matrix
{
private:
    int a[2][2];

public:
    void getData()
    {
        for(int i = 0; i < 2; i++)
        {
            for(int j = 0; j < 2; j++)
            {
                cin >> a[i][j];
            }
        }
    }

    Matrix operator+(Matrix m)
    {
        Matrix temp;

        for(int i = 0; i < 2; i++)
        {
            for(int j = 0; j < 2; j++)
            {
                temp.a[i][j] = a[i][j] + m.a[i][j];
            }
        }

        return temp;
    }

    void display()
    {
        for(int i = 0; i < 2; i++)
        {
            for(int j = 0; j < 2; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    Matrix m1, m2, m3;

    cout << "Enter First Matrix: ";
    m1.getData();

    cout << "Enter Second Matrix: ";
    m2.getData();

    m3 = m1 + m2;

    cout << "Addition of Matrix:\n";
    m3.display();

    return 0;
}
