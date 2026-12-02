//Write a C++ program to demonstrate writing data into a text file by creating a class Student containing 
//roll number, name, and marks. Store the student details in a file named student.txt.

//Hint: Use the ofstream class.
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    float marks;

    void input()
    {
        cin >> rollNo >> name >> marks;
    }

    void writeFile()
    {
        ofstream fout("student.txt");

        fout << rollNo << endl;
        fout << name << endl;
        fout << marks << endl;

        fout.close();
    }
};

int main()
{
    Student s;

    cout << "Enter Roll No, Name, Marks: ";
    s.input();

    s.writeFile();

    cout << "Data Written Successfully";

    return 0;
}
