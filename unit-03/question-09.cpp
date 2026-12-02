//Write a C++ program to demonstrate error handling in file operations by creating a class Account containing 
//account number and balance. Display an appropriate error message if the file cannot be opened for reading or writing.

//Hint: Use the fail() or is_open() member function.
#include <iostream>
#include <fstream>
using namespace std;

class Account
{
public:
    int accountNo;
    float balance;

    void writeFile()
    {
        ofstream fout("account.txt");

        if(!fout.is_open())
        {
            cout << "File Cannot Open";
            return;
        }

        fout << accountNo << endl;
        fout << balance << endl;

        fout.close();
        cout << "Data Written Successfully" << endl;
    }

    void readFile()
    {
        ifstream fin("account.txt");

        if(fin.fail())
        {
            cout << "File Cannot Read";
            return;
        }

        fin >> accountNo >> balance;

        cout << "Account No: " << accountNo << endl;
        cout << "Balance: " << balance;

        fin.close();
    }
};

int main()
{
    Account a;

    a.accountNo = 101;
    a.balance = 5000;

    a.writeFile();
    a.readFile();

    return 0;
}
