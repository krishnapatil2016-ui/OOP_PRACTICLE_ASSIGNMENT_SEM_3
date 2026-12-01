
// 4. Write a C++ program to create a class Number with a private integer
// data member. Overload the ++ operator (both prefix and postfix) to
// increment the value.
// (Hint: Return the updated object after increment.)
#include<iostream>
using namespace std;
class Number
{
    private:
        int num;
    public:
      Number(int x)
      {
        num = x;
      } 
      Number operator++()
      {
        ++num;
        return *this;
      }
      Number operator++(int)
      {
        Number temp =*this;
        num++;
        return temp;
      }
      void display()
      {
        cout << "Number = "<<num<<endl;
      }
};
int main()
{   
    Number N(10);
    cout<<  "origanal : ";
    N.display();

    ++N;
    cout << "After prefix : ";
    N.display();

    N++;
    cout<< "After Postfix : ";
    N.display();
    return 0;
}
