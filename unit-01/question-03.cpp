
// 3. Write a C++ program to create a class Employee with private data
// members id, name and salary. Provide a member function to display the
// details of the employee.
// (Hint: Take input using parameterized constructor.)
#include<iostream>
#include<string>
using namespace std;
class Employee
{
    private:
       int member_id;
       string name;
       float salary;
    public:
        Employee(int i,string n,float s)
        {
            member_id = i;
            name = n;
            salary = s;
        }   
        void display()
        {
            cout <<"Employee Id : " << member_id<<endl;
            cout <<"Employee Name : " <<name<<endl;
            cout <<"Employee Salary : " << salary<<endl;

        }
};
int main()
{
    Employee E(45,"raghav",45000);
    E.display();
    return 0;
}
