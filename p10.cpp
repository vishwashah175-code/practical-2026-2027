// Error Handling in File Operations using Account Class

#include <iostream>
#include <fstream>
using namespace std;

class Account
{
    int accno;
    float balance;

public:
    void getdata()
    {
        cout << "Enter Account Number: ";
        cin >> accno;

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void save()
    {
        ofstream fout("account.txt");

        if(fout.fail())
        {
            cout << "File Cannot Be Opened";
        }
        else
        {
            fout << accno << endl;
            fout << balance << endl;

            cout << "Data Saved Successfully";
        }

        fout.close();
    }
};

int main()
{
    Account a;

    a.getdata();
    a.save();

    return 0;
}