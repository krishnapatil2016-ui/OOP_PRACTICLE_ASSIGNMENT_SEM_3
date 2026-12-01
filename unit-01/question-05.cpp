
// 5. Write a C++ program to create a class Date with private data members
// day, month and year. Provide a member function to check whether the
// date is valid or not.
// (Hint: Consider leap year while checking the date.)
#include<iostream>
using namespace std;
class Date
{
private:
    int day;
    int month;
    int year;
public:
void gets()
    {
        cout << "Enter The Day : "<<endl;
        cin >> day;

        cout << "Enter The Month : "<<endl;
        cin >> month;

        cout << "Enter The Year : "<<endl;
        cin >> year;
    }
    void whether()
    {
        int maxday;
        if(day < 1 || day < 12)
        {
            cout <<"invalid number"<<endl;
            return;
        }
        if(month == 2)
        {
            if((year % 400 == 0 && year % 100 == 0) || (year % 4 == 0 && year % 100!=0))
            maxday = 29 ;
            else
            maxday = 28 ;   
        }
        else if(month == 4 || month == 6 || month == 9 || month == 11 )
        {
            maxday = 30;
        }
        else
        {
            maxday = 31;
        }
        if(day >=1 && day <=maxday)
        cout << "\nThis Is Leap Year" <<endl;
        else
        cout << "This Is A Not Leap Year" <<endl;

    }
};
int main()
{
    Date D;
    D.gets();
    D.whether();
    return 0;
}
