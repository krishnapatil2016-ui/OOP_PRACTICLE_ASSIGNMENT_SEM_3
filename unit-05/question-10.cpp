//Map Container with Iterator Write a C++ program to store student names and marks in a map and use iterator to traverse and display all the records.
//C++ STL – 10 Important Programs
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
{
    map<string, int> student;

    student["Ram"] = 80;
    student["Amit"] = 75;
    student["Rahul"] = 90;

    map<string, int>::iterator it;

    cout << "Student Records:\n";

    for(it = student.begin(); it != student.end(); it++)
    {
        cout << "Name: " << it->first;
        cout << " Marks: " << it->second << endl;
    }

    return 0;
}
