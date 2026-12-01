//3 Write a program to demonstrate constructor overloading by creating a class Rectangle
// with (i) default constructor, (ii) parameterized constructor with length and breadth.
// Calculate and display area in each case.
#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length, breadth;

public:
    Rectangle()
    {
        length = 0;
        breadth = 0;
    }

    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    void display()
    {
        cout << "Area: " << length * breadth << endl;
    }
};

int main()
{
    Rectangle r1;  // default constructor
    Rectangle r2(5, 10);  // parameterized constructor

    r1.display();
    r2.display();

    return 0;
}
