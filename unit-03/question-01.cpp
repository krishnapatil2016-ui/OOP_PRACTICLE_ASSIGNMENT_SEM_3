//Write a C++ program to demonstrate the use of formatted output by creating a class Student containing 
//the data members roll number, name, and percentage.Display the output using formatting manipulators 
//such as setw(), setprecision(), and fixed. Hint: Include the <iomanip> header file.
#include <iostream>
#include <iomanip>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    float percentage;

    void display()
    {
        cout << setw(10) << rollNo;
        cout << setw(15) << name;
        cout << setw(15) << fixed
             << setprecision(2) << percentage;
    }
};

int main()
{
    Student s;

    s.rollNo = 101;
    s.name = "Rahul";
    s.percentage = 85.567;

    cout << setw(10) << "Roll No";
    cout << setw(15) << "Name";
    cout << setw(15) << "Percentage" << endl;

    s.display();

    return 0;
}
