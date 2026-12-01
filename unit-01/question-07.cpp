
// 7. Write a C++ program to create a class Matrix with 2D array as a private
// data member. Overload the + operator to add two matrices and return
// the result.
// (Hint: Assume matrices of same order.)
#include<iostream>
using namespace std;
class matrix
{
    private:
       int x[5][5];
       int y[5][5];
    public:
       void oprator()
       {
        +x;
        +y;
       }
       
        
};
int main()
{
    matrix M;

    return 0;
}
