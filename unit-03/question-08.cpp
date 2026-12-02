//Write a C++ program to create a user-defined manipulator named line() that prints a horizontal line. 
//Use the manipulator to display the details of a class Product containing product ID, product name, and price.

//Hint: Create a function returning ostream&.
#include <iostream>
#include <ostream>
using namespace std;

ostream& line(ostream& out)
{
    out << "------------------------";
    return out;
}

class Product
{
public:
    int id;
    string name;
    float price;

    void display()
    {
        cout << line << endl;
        cout << "Product ID: " << id << endl;
        cout << "Product Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << line << endl;
    }
};

int main()
{
    Product p;

    p.id = 101;
    p.name = "Laptop";
    p.price = 50000;

    p.display();

    return 0;
}
