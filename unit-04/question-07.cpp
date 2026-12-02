//Write a C++ program to open a file and handle file opening errors using exception handling.
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream fin("student.txt");

    try
    {
        if(!fin.is_open())
            throw 1;

        cout << "File Opened Successfully";
        fin.close();
    }
    catch(int x)
    {
        cout << "File Opening Error";
    }

    return 0;
}
