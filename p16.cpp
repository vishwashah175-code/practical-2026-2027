//  This Pointer – Box



#include <iostream>
using namespace std;

class Box
{
    int length, width, height;

public:
    Box(int length, int width, int height)
    {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    void display()
    {
        int volume = length * width * height;

        cout << "Length: " << length;
        cout << "\nWidth: " << width;
        cout << "\nHeight: " << height;
        cout << "\nVolume: " << volume;
    }
};

int main()
{
    Box b(10, 5, 4);

    b.display();

    return 0;
}
