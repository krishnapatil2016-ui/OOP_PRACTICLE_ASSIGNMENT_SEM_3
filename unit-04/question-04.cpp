//Write a C++ program to demonstrate the use of rethrowing an exception.
#include <iostream>
using namespace std;

int main()
{
    try
    {
        try
        {
            throw 10;
        }
        catch(int x)
        {
            cout << "Exception Caught" << endl;
            throw;
        }
    }
    catch(int x)
    {
        cout << "Exception Rethrown";
    }

    return 0;
}
