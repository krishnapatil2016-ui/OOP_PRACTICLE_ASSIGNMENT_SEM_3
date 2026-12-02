
//Write a C++ program to demonstrate formatted input and output by creating a class Employee containing the data members employee
// ID, name, and salary. Accept the details from the user and display them in a well-formatted tabular form.
#include <iostream>
#include <iomanip>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    float salary;

    void input()
    {
        cin >> id >> name >> salary;
    }

    void display()
    {
        cout << setw(10) << id;
        cout << setw(15) << name;
        cout << setw(12) << salary << endl;
    }
};

int main()
{
    Employee e;

    cout << "Enter ID Name Salary: ";
    e.input();

    cout << setw(10) << "ID";
    cout << setw(15) << "Name";
    cout << setw(12) << "Salary" << endl;

    e.display();

    return 0;
}
