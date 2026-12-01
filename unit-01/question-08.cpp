
//8. Write a C++ program to demonstrate pointers to members. 
//Create a class Book with data members title and price and a member function display(). 
//Use pointer to data members and pointer to member function to access

//and call them. (Hint: Use. to access data members and ->* to call member function.)
#include <iostream>
using namespace std;

class Book
{
public:
    string title;
    float price;

    void display()
    {
        cout << "Title: " << title << endl;
        cout << "Price: " << price;
    }
};

int main()
{
    Book b;

    b.title = "C++";
    b.price = 500;

    string Book::*p1 = &Book::title;
    float Book::*p2 = &Book::price;

    void (Book::*p3)() = &Book::display;

    cout << b.*p1 << endl;
    cout << b.*p2 << endl;

    (b.*p3)();

    return 0;
}
