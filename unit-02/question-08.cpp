//Write C++ program to demonstrate pointers to objects by creating a class Complex containing the real and imaginary parts of a complex number. 
//Use an object pointer to access member functions and display the complex number.
//Hint:Create the object dynamically using the new operater.
#include <iostream>
using namespace std;

class Complex
{
public:
    int real, imag;

    void display()
    {
        cout << real << " + " << imag << "i";
    }
};

int main()
{
    Complex c;
    Complex *p = &c;

    p->real = 5;
    p->imag = 3;

    p->display();

    return 0;
}
