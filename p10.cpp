//  Map Container with Iterator

#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<string, int> m;

    m["Rahul"] = 80;
    m["Amit"] = 75;
    m["Neha"] = 90;

    map<string, int>::iterator it;

    cout << "Student Records:\n";

    for(it = m.begin(); it != m.end(); it++)
    {
        cout << "Name: " << it->first;
        cout << " Marks: " << it->second << endl;
    }

    return 0;
}