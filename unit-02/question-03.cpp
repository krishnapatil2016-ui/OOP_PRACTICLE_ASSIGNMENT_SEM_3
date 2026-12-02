//Write a C++ program to demonstrate pointers to derived classes by creating a base class Person and a derived class Student. 
//Create a pointer of the derived class to access and display both the inherited and derived class members.
#include <iostream>
using namespace std;

class Person
{
public:
    string name;

    void showName()
    {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person
{
public:
    int rollNo;

    void display()
    {
        cout << "Roll No: " << rollNo;
    }
};

int main()
{
    Student s;
    Student *p = &s;

    p->name = "Rahul";
    p->rollNo = 101;

    p->showName();
    p->display();

    return 0;
}
