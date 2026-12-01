
// 2. Write a C++ program to create a class Circle with private data
// member radius. Provide a member function to calculate and return the
// area of the circle.
// (Hint: Use the formula area = π x radius x radius.)
#include<iostream>
#include<stdlib.h>
using namespace std;
class Circal
{
    private:
      float area,radius;
    public:
      void gets()
      {
        cout << "Enter The Area : "<<endl;
        cin >>area;

        cout << "Enter The Radius : "<<endl;
        cin >>radius;
      }  
      float calculate()
      {
        return 3.14*radius*radius;
      }
};
int main()
{
    Circal c;
    c.gets();
    cout << "Return The Area Of Circal : "<<c.calculate()<<endl;
    return 0;
}
