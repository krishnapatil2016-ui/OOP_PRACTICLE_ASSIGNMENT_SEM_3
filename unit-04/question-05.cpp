//Write a C++ program to create a user-defined exception class and throw an exception object using throw statement.
#include <iostream>
using namespace std;

class MyException
{
public:
    void display()
    {
        cout << "User Defined Exception";
    }
};

int main()
{
    try
    {
        MyException e;
        throw e;
    }
    catch(MyException x)
    {
        x.display();
    }

    return 0;
}
