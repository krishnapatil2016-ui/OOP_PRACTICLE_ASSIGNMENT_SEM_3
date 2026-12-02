
//Write a C++ program to demonstrate pointers to objects by creating a class 
//Student containing the data members roll number and name. 
//Create an object pointer to access and display the student's details.

//Hint:Create the object dynamically using the new operator.
#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name;
    }
};

int main()
{
    Student *p = new Student;

    p->rollNo = 101;
    p->name = "Rahul";

    p->display();

    delete p;
    return 0;
}
