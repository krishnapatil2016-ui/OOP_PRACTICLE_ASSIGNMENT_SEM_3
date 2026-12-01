
// Write a C++ program to demonstrate static data member. Create a class
// Student with static data member count that keeps track of total number
// of Student objects created. Display count using a static member function.
#include<iostream>
using namespace std;
class student 
{
    private:
        static int count;
    public:
        student()
        {
            count++;
        }    
        static void showcount()
        {
            cout << "Total objects : "<< count <<endl;
        }
};
int student :: count = 0;
int main()
{
    student s1,s2,s3,s4;
    student :: showcount();
    return 0;
}
