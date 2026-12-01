//  Pointers to Derived Classes – Account and SavingAccount


#include <iostream>
using namespace std;

class Account
{
public:
    int accountNo;

    void getAccount()
    {
        cout << "Enter account number: ";
        cin >> accountNo;
    }
};

class SavingAccount : public Account
{
public:
    float balance;

    void getBalance()
    {
        cout << "Enter balance: ";
        cin >> balance;
    }

    void display()
    {
        cout << "Account Number: " << accountNo;
        cout << "\nBalance: " << balance;
    }
};

int main()
{
    SavingAccount s;
    SavingAccount *ptr;

    ptr = &s;

    ptr->getAccount();
    ptr->getBalance();

    ptr->display();

    return 0;
}
