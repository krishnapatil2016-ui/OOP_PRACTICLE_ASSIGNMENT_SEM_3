
// 9. Write a C++ program to create a class Rectangle with private data
// members length and breadth. Write a member function to return area.
// In main(), receive an object of class Rectangle and display its area.
// (Hint: Return area as an object of the class.)
#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length, breadth;

public:
    void input()
    {
        cin >> length >> breadth;
    }

    Rectangle area()
    {
        Rectangle r;
        r.length = length * breadth;
        r.breadth = 0;

        return r;
    }

    void display()
    {
        cout << "Area: " << length;
    }
};

int main()
{
    Rectangle r1, r2;

    r1.input();

    r2 = r1.area();

    r2.display();

    return 0;
}
