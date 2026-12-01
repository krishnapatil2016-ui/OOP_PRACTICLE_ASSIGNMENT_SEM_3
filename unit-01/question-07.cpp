//7 Write a program to demonstrate the use of destructors. 
//Create a class Demo with a destructor that displays a message when the object is destroyed.

//Hint: Destructor name is same as class name prefixed with 
#include <iostream>
using namespace std;

class Demo
{
public:
    Demo()
    {
        cout << "Constructor Called" << endl;
    }

    ~Demo()
    {
        cout << "Destructor Called";
    }
};

int main()
{
    Demo d;
    cout << "Inside Main" << endl;

    return 0;
}
