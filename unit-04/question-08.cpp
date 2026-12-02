//Write a C++ program to handle invalid input (e.g. non-numeric input for integer) using exception handling.
#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter Number: ";

    try
    {
        if(!(cin >> num))
            throw 1;

        cout << "Number: " << num;
    }
    catch(int x)
    {
        cout << "Invalid Input";
    }

    return 0;
}
