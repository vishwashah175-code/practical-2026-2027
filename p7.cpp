//  File Opening Error using Exception Handling

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file;

    file.open("abc.txt");

    try
    {
        if (!file)
            throw 1;

        cout << "File opened successfully";
    }
    catch (int x)
    {
        cout << "File opening error";
    }

    file.close();

    return 0;
}