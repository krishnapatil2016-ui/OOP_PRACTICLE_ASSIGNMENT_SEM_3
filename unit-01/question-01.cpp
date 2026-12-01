
// 1. Write a C++ program to create a class BankAccount with private data 
// members accountNo and balance. Provide member functions to deposit
// and withdraw amount. Display the final balance.
#include<iostream>
#include<stdlib.h>//Write a program to create a class Time with data members hour, minute and second.
// Use a default constructor to initialize all data members to 0 and display the time.
#include <iostream>
using namespace std;

class Time
{
private:
    int hour, minute, second;

public:
    Time()
    {
        hour = 0;
        minute = 0;
        second = 0;
    }

    void display()
    {
        cout << "Time: " << hour << ":" << minute << ":" << second << endl;
    }
};

int main()
{
    Time t;
    t.display();
    return 0;
}

using namespace std;
class bankAccount
{
    private:
        int Accountno ;
        float balance ;
    public:
        void gets()
        {
        cout <<"Enter The Account no. : "<<endl;
        cin >>Accountno;
        
        cout <<"Enter The Balance : "<<endl;
        cin >>balance;
        }
        void diposit()
        {
            float Amount;
            cout << "Enter The Diposit Amount : "<<endl;
            cin >>Amount;
            balance = balance + Amount;
            
        }
        void withdraw()
        {
            float Amount;
            cout << "Enter The Withdraw Amount : "<<endl;
            cin >>Amount;
            balance = balance - Amount;
        }
        void display()
        {
            cout << "\nYour Account Number : "<<Accountno<<endl;
            cout << "Final Balance Amount : "<<balance;
        }
};
int main()
{
    system("cls");
    bankAccount B;
    B.gets();
    B.diposit();
    B.withdraw();
    B.display();
    return 0;
}
