//Write a C++ program to demonstrate runtime polymorphism by creating a base class Animal with a virtual function sound(). 
//Derive the classes Dog and Cat from Animal and display their respective sounds using a base class pointer.
#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal Sound" << endl;
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog: Bark" << endl;
    }
};

class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat: Meow" << endl;
    }
};

int main()
{
    Animal *p;

    Dog d;
    Cat c;

    p = &d;
    p->sound();

    p = &c;
    p->sound();

    return 0;
}
