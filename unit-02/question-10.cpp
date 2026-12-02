//Write C++ program to demonstrate pure virtual functions by creating an abstract base class Shape containing a pure virtual function calculate Area(). 
//Derive the classes Rectangle and Circle from Shape, implement the calculate Area() function, and display their respective areas using a base class pointer.
//Hint: Declare the pure virtual function with = 0 to make the base class abstract
#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void calculateArea() = 0;
};

class Rectangle : public Shape
{
public:
    int length, breadth;

    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    void calculateArea()
    {
        cout << "Rectangle Area: "
             << length * breadth << endl;
    }
};

class Circle : public Shape
{
public:
    float radius;

    Circle(float r)
    {
        radius = r;
    }

    void calculateArea()
    {
        cout << "Circle Area: "
             << 3.14 * radius * radius << endl;
    }
};

int main()
{
    Shape *p;

    Rectangle r(5, 4);
    Circle c(3);

    p = &r;
    p->calculateArea();

    p = &c;
    p->calculateArea();

    return 0;
}   
