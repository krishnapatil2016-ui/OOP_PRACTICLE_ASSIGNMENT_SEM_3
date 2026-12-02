
//Write a C++ program to demonstrate the use of the this pointer by creating a class 
//Employee containing the data members employee ID, name, and salary. 
//Use the this pointer to initialize and display the object data.

//Hint:Pass constructor parameters with the same names as the data members to understand the use of the this pointer.
#include <iostream>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    float salary;

public:
    Employee(int id, string name, float salary)
    {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    void display()
    {
        cout << "ID: " << this->id << endl;
        cout << "Name: " << this->name << endl;
        cout << "Salary: " << this->salary;
    }
};

int main()
{
    Employee e(101, "Rahul", 25000);
    e.display();

    return 0;
}
