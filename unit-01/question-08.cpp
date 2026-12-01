//Write a program to create a class BankAccount with balance as data member. 
//Use constructors to initialize balance and a destructor to display the final balance before object destruction.

//Hint: Use both constructor and destructor.
#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance;

public:
    BankAccount(float b)
    {
        balance = b;
    }

    void deposit(float amount)
    {
        balance = balance + amount;
    }

    ~BankAccount()
    {
        cout << "Final Balance: " << balance;
    }
};

int main()
{
    BankAccount b(1000);

    b.deposit(500);

    return 0;
}
