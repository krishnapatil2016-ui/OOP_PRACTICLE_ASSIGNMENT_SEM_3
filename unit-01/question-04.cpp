//4 Write a program to create a class Complex with real and imag as data members. 
//Use a constructor with default arguments to initialize them. Display the complex number.
#include <iostream>
using namespace std;

class Complex
{
private:
    double real, imag;

public:
    Complex(double r = 0, double i = 0)
    {
        real = r;
        imag = i;
    }

    void display()
    {
        cout << "Complex Number: " << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    Complex c1;        // default constructor
    Complex c2(3, 4);  // parameterized constructor

    c1.display();
    c2.display();

    return 0;
}
