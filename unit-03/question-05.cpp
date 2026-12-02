
//Write a C++ program to demonstrate opening and closing files by creating a class Book containing book ID, book name, and price. 
//Write the details into a file and then read them back after reopening the file.
#include <iostream>
#include <fstream>
using namespace std;

class Book
{
public:
    int id;
    string name;
    float price;

    void writeFile()
    {
        ofstream fout("book.txt");

        fout << id << endl;
        fout << name << endl;
        fout << price << endl;

        fout.close();
    }

    void readFile()
    {
        ifstream fin("book.txt");

        fin >> id >> name >> price;

        cout << "Book ID: " << id << endl;
        cout << "Book Name: " << name << endl;
        cout << "Price: " << price;

        fin.close();
    }
};

int main()
{
    Book b;

    b.id = 101;
    b.name = "CPlusPlus";
    b.price = 500;

    b.writeFile();
    b.readFile();

    return 0;
}
