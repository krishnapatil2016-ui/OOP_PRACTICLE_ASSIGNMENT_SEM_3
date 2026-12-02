//Write a C++ program to demonstrate the use of text files and binary files by creating a class Student containing 
//roll number, name, and marks. Store the the same records in both a text file and a binary file, 
//then read and compare the output from both files. 
//Hint: Use fstream and compare file output.
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollNo;
    char name[30];
    float marks;

    void input()
    {
        cout << "Enter Roll No Name Marks: ";
        cin >> rollNo >> name >> marks;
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
    Student s, x;

    s.input();

    // Text File
    ofstream fout("student.txt");

    fout << s.rollNo << endl;
    fout << s.name << endl;
    fout << s.marks << endl;

    fout.close();

    // Binary File
    ofstream bout("student.dat", ios::binary);

    bout.write((char*)&s, sizeof(s));

    bout.close();

    // Read Text File
    cout << "\nText File Data:\n";

    ifstream fin("student.txt");

    fin >> x.rollNo >> x.name >> x.marks;

    x.display();

    fin.close();

    // Read Binary File
    cout << "\nBinary File Data:\n";

    ifstream bin("student.dat", ios::binary);

    bin.read((char*)&x, sizeof(x));

    x.display();

    bin.close();

    return 0;
}
