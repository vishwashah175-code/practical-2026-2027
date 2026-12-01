// BankAccount – Deposit and Withdraw


#include <iostream>
using namespace std;

class bankAccount
{
private:
    int accountNo;
    float balance;

public:
    void getData()
    {
        cout << "enter account number: ";
        cin >> accountNo;

        cout << "enter balance: ";
        cin >> balance;
    }

    void deposit()
    {
        float amount;
        cout << "enter amount to deposit: ";
        cin >> amount;

        balance = balance + amount;
    }

    void withdraw()
    {
        float amount;
        cout << "enter amount to withdraw: ";
        cin >> amount;

        if(amount <= balance)
        {
            balance = balance - amount;
        }
        else
        {
            cout << "insufficient balance";
        }
    }

    void display()
    {
        cout << "\naccount Number: " << accountNo;
        cout << "\nfinal Balance: " << balance;
    }
};

int main()
{
    bankAccount b;

    b.getData();
    b.deposit();
    b.withdraw();
    b.display();

    return 0;
}
