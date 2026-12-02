
//Write a C++ program to demonstrate reading data from a text file by creating a class Student. 
//Read the contents of student.txt and display them on the screen.
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    float marks;

    void readFile()
    {
        ifstream fin("student.txt");

        fin >> rollNo;
        fin >> name;
        fin >> marks;

        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks;

        fin.close();
    }
};

int main()
{
    Student s;
    s.readFile();

    return 0;
}
