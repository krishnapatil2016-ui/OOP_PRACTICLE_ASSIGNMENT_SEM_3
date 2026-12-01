//2 Write a program to create a class Student with data members rollNo, name and marks. 
//Use a parameterized constructor to initialize the values and display the details. 
//Hint: Use this-> to differentiate between data members and parameters.
#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    Student(int r, string n, float m)
    {
        this->rollNo = r;
        this->name = n;
        this->marks = m;
    }

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s(1, "Ramesh", 85.5);
    s.display();
    return 0;
}
