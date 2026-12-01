
// 10. Write a C++ program to create a class Time with private data members
// hour, minute and second. Overload the == operator to compare two
// Time objects for equality.
// (Hint: Two times are equal if all three members are equal.)
#include <iostream>
using namespace std;

class Time
{
private:
    int hour, minute, second;

public:
    void input()
    {
        cin >> hour >> minute >> second;
    }

    bool operator==(Time t)
    {
        if(hour == t.hour &&
           minute == t.minute &&
           second == t.second)
            return true;
        else
            return false;
    }
};

int main()
{
    Time t1, t2;

    t1.input();
    t2.input();

    if(t1 == t2)
        cout << "Times are Equal";
    else
        cout << "Times are Not Equal";

    return 0;
}
