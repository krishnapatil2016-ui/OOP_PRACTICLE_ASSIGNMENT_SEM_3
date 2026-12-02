//Write a C++ program to handle multiple exceptions using multiple catch blocks (e.g. division by zero, negative input, invalid choice).
#include <iostream>
using namespace std;

int main()
{
    int choice, a, b;

    cout << "1. Division" << endl;
    cout << "2. Negative Number" << endl;
    cout << "Enter Choice: ";
    cin >> choice;

    try
    {
        if(choice == 1)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;

            if(b == 0)
                throw 0;

            cout << "Result: " << a / b;
        }
        else if(choice == 2)
        {
            cout << "Enter Number: ";
            cin >> a;

            if(a < 0)
                throw -1.5f;

            cout << "Positive Number";
        }
        else
            throw 'x';
    }
    catch(int x)
    {
        cout << "Division by Zero";
    }
    catch(float x)
    {
        cout << "Negative Number";
    }
    catch(...)
    {
        cout << "Invalid Choice";
    }

    return 0;
}
