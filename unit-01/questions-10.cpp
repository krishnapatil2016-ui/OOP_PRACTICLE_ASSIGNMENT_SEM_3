// Write a program to create a class Book with bookId, title and price. 
//Use parameterized constructor to initialize values and a member

//function to display book details. Hint: Add a function like display() inside the class.
#include <iostream>
using namespace std;

class Book
{
private:
    int bookId;
    string title;
    float price;

public:
    Book(int id, string t, float p)
    {
        bookId = id;
        title = t;
        price = p;
    }

    void display()
    {
        cout << "Book ID: " << bookId << endl;
        cout << "Title: " << title << endl;
        cout << "Price: " << price;
    }
};

int main()
{
    Book b(101, "C++", 500);

    b.display();

    return 0;
}
