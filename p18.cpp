//  BankAccount – Constructor and Destructor


#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance;

public:
    BankAccount(float b)
    {
        balance = b;
        cout << "Account Created" << endl;
    }

    ~BankAccount()
    {
        cout << "Final Balance: " << balance;
        cout << "\nAccount Destroyed";
    }
};

int main()
{
    BankAccount b(5000);

    return 0;
}
