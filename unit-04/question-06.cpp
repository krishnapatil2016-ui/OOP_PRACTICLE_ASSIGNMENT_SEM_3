//Write a C++ program to handle array index out of range exception using try-catch block.
#include <iostream>
using namespace std;

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter Index (0-4): ";
    cin >> index;

    try
    {
        if(index < 0 || index >= 5)
            throw index;

        cout << "Value: " << a[index];
    }
    catch(int x)
    {
        cout << "Array Index Out of Range";
    }

    return 0;
}
