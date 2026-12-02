//Write a C++ program to demonstrate nested try-catch blocks.
#include <iostream>
using namespace std;

int main()
{
    try
    {
        cout << "Outer Try" << endl;

        try
        {
            throw 10;
        }
        catch(int x)
        {
            cout << "Inner Catch" << endl;
            throw;
        }
    }
    catch(int x)
    {
        cout << "Outer Catch";
    }

    return 0;
}
