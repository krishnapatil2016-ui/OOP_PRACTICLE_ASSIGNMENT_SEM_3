//Write a C++ program to demonstrate virtual functions by creating a base class Vehicle containing a virtual function showDetails().
//Derive the classes Car and Bike from Vehicle and display their details using a base class pointer.
//Hint:Use a base class pointer to call the overridden Function
#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void showDetails()
    {
        cout << "Vehicle" << endl;
    }
};

class Car : public Vehicle
{
public:
    void showDetails()
    {
        cout << "Car: Four Wheels" << endl;
    }
};

class Bike : public Vehicle
{
public:
    void showDetails()
    {
        cout << "Bike: Two Wheels" << endl;
    }
};

int main()
{
    Vehicle *p;

    Car c;
    Bike b;

    p = &c;
    p->showDetails();

    p = &b;
    p->showDetails();

    return 0;
}
