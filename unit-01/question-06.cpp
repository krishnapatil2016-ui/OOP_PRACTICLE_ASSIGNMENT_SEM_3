//Write a program to create a class Student with a copy constructor.
//Copy data from one object to another using the copy constructor and display the copied data.

//Hint: Copy constructor takes object of the same class as parameter.
#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    int marks;

public:
    Student(int r, int m)
    {
        rollNo = r;
        marks = m;
    }

    Student(Student &s)
    {
        rollNo = s.rollNo;
        marks = s.marks;
    }

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1(101, 80);
    Student s2(s1);

    s2.display();

    return 0;
}
