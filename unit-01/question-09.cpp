//Write a program to create a class Matrix that allocates memory dynamically in constructor.
// Use destructor to deallocate the memory. Hint: Use new int[rows] and delete[] in destructor.
#include <iostream>
using namespace std;

class Matrix
{
private:
    int rows, cols;
    int **a;

public:
    Matrix(int r, int c)
    {
        rows = r;
        cols = c;

        a = new int*[rows];

        for(int i = 0; i < rows; i++)
            a[i] = new int[cols];
    }

    void input()
    {
        for(int i = 0; i < rows; i++)
            for(int j = 0; j < cols; j++)
                cin >> a[i][j];
    }

    void display()
    {
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
                cout << a[i][j] << " ";

            cout << endl;
        }
    }

    ~Matrix()
    {
        for(int i = 0; i < rows; i++)
            delete[] a[i];

        delete[] a;
    }
};

int main()
{
    Matrix m(2, 2);

    m.input();
    m.display();

    return 0;
}
