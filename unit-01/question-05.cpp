//Write a program to create a class String with a dynamic constructor that allocates memory 
//for a string entered by the user.

//Hint: Use new char[size] in the constructor.

#include <iostream>
#include <cstring>
using namespace std;

class String
{
private:
    char *str;

public:
    String(char s[])
    {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    void display()
    {
        cout << str;
    }

    ~String()
    {
        delete[] str;
    }
};

int main()
{
    char s[100];

    cout << "Enter String: ";
    cin >> s;

    String obj(s);
    obj.display();

    return 0;
}
