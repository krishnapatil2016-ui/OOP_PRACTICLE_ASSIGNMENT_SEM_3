
//Write a C++ program to demonstrate binary file operations by creating a class Employee containing 
//employee ID, name, and salary. Store the employee records in a binary file and display them.

//Hint: Use the write() and read() member functions.
#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
public:
    int id;
    char name[30];
    float salary;

    void input()
    {
        cout << "Enter ID Name Salary: ";
        cin >> id >> name >> salary;
    }

    void display()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary;
    }
};

int main()
{
    Employee e, x;

    e.input();

    ofstream fout("employee.dat", ios::binary);
    fout.write((char*)&e, sizeof(e));
    fout.close();

    ifstream fin("employee.dat", ios::binary);
    fin.read((char*)&x, sizeof(x));

    x.display();

    fin.close();

    return 0;
}
