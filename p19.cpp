//  Matrix – Dynamic Memory Allocation


#include <iostream>
using namespace std;

class Matrix
{
private:
    int **a;
    int rows, cols;

public:
    Matrix(int r, int c)
    {
        rows = r;
        cols = c;

        a = new int*[rows];

        for(int i = 0; i < rows; i++)
        {
            a[i] = new int[cols];
        }
    }

    void getData()
    {
        cout << "Enter Matrix Elements:\n";

        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                cin >> a[i][j];
            }
        }
    }

    void display()
    {
        cout << "Matrix:\n";

        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                cout << a[i][j] << " ";
            }

            cout << endl;
        }
    }

    ~Matrix()
    {
        for(int i = 0; i < rows; i++)
        {
            delete[] a[i];
        }

        delete[] a;
    }
};

int main()
{
    int r, c;

    cout << "Enter Rows: ";
    cin >> r;

    cout << "Enter Columns: ";
    cin >> c;

    Matrix m(r, c);

    m.getData();
    m.display();

    return 0;
}
