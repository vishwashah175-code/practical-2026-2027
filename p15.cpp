//  Runtime Polymorphism – Animal, Dog and Cat


#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes sound";
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks";
    }
};

class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat meows";
    }
};

int main()
{
    Animal *ptr;
    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();

    cout << endl;

    ptr = &c;
    ptr->sound();

    return 0;
}
