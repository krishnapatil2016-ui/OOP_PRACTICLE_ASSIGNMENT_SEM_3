//Write C++ program to demonstrate pointers to derived classes by creating a base class Account and a derived class SavingAccount.
//Access the inherited data members and member functions using a derived class pointer.
#include <iostream>
using namespace std;

class Account
{
public:
    int accountNo;
    float balance;

    void displayAccount()
    {
        cout << "Account No: " << accountNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

class SavingAccount : public Account
{
public:
    float interest;

    void display()
    {
        cout << "Interest: " << interest;
    }
};

int main()
{
    SavingAccount s;
    SavingAccount *p = &s;

    p->accountNo = 101;
    p->balance = 5000;
    p->interest = 500;

    p->displayAccount();
    p->display();

    return 0;
}
