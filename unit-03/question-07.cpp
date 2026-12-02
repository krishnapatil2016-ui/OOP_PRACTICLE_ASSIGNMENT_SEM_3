
//Write a C++ program to demonstrate random file access using seekg() and seekp() by creating a class Student.
//Store multiple student records in a binary file and retrieve a specific record using its position.

//Hint: Use seekg() for reading and seekp() for writing at a specific location.
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollNo;
    char name[30];

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name;
    }
};

int main()
{
    Student s[3], x;

    for(int i = 0; i < 3; i++)
    {
        cin >> s[i].rollNo >> s[i].name;
    }

    fstream file("student.dat",
                 ios::in | ios::out | ios::binary | ios::trunc);

    for(int i = 0; i < 3; i++)
    {
        file.seekp(i * sizeof(Student));
        file.write((char*)&s[i], sizeof(Student));
    }

    int pos = 1;

    file.seekg(pos * sizeof(Student));
    file.read((char*)&x, sizeof(Student));

    x.display();

    file.close();

    return 0;
}
