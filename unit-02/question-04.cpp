//Write a C++ program to demonstrate virtual functions by creating a base class Shape containing a virtual function display(). 
//Derive a class Rectangle from Shape and override the display() function.

//Hint:Use a base class pointer to call the overridden function.
#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void display()
    {
        cout << "Shape" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void display()
    {
        cout << "Rectangle";
    }
};

int main()
{
    Shape *p;
    Rectangle r;

    p = &r;
    p->display();

    return 0;
}
