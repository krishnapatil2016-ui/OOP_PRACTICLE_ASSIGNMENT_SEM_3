
//Write a C++ program to handle exceptions in functions by throwing exception from a function and catching it in main().
#include <iostream>
using namespace std;

void divide(int a, int b)
{
    if(b == 0)
        throw b;

    cout << "Result: " << a / b;
}

int main()
{
    try
    {
        divide(10, 0);
    }
    catch(int x)
    {
        cout << "Cannot Divide by Zero";
    }

    return 0;
}
