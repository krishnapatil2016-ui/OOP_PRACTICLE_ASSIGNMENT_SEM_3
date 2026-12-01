
// 3. Write a C++ program to create a class Employee with private data
// members id, name and salary. Provide a member function to display the
// details of the employee.
// (Hint: Take input using parameterized constructor.)
#include<iostream>
#include<string>
using namespace std;//3 Write a program to demonstrate constructor overloading by creating a class Rectangle
// with (i) default constructor, (ii) parameterized constructor with length and breadth.
// Calculate and display area in each case.
#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length, breadth;

public:
    Rectangle()
    {
        length = 0;
        breadth = 0;
    }

    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    void display()
    {
        cout << "Area: " << length * breadth << endl;
    }
};

int main()
{
    Rectangle r1;  // default constructor
    Rectangle r2(5, 10);  // parameterized constructor

    r1.display();
    r2.display();

    return 0;
}

class Employee
{
    private:
       int member_id;
       string name;
       float salary;
    public:
        Employee(int i,string n,float s)
        {
            member_id = i;
            name = n;
            salary = s;
        }   
        void display()
        {
            cout <<"Employee Id : " << member_id<<endl;
            cout <<"Employee Name : " <<name<<endl;
            cout <<"Employee Salary : " << salary<<endl;

        }
};
int main()
{
    Employee E(45,"raghav",45000);
    E.display();
    return 0;
}
