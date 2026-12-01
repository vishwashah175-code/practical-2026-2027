// Date – Check Valid Date


#include <iostream>
using namespace std;

class Date
{
private:
    int day, month, year;

public:
    void getData()
    {
        cout << "Enter Day: ";
        cin >> day;

        cout << "Enter Month: ";
        cin >> month;

        cout << "Enter Year: ";
        cin >> year;
    }

    void checkDate()
    {
        int days;

        if(month < 1 || month > 12 || year < 1)
        {
            cout << "Invalid Date";
            return;
        }

        if(month == 2)
        {
            if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
                days = 29;
            else
                days = 28;
        }
        else if(month == 4 || month == 6 || month == 9 || month == 11)
        {
            days = 30;
        }
        else
        {
            days = 31;
        }

        if(day >= 1 && day <= days)
            cout << "Valid Date";
        else
            cout << "Invalid Date";
    }
};

int main()
{
    Date d;

    d.getData();
    d.checkDate();

    return 0;
}
