// Modify Elements using Iterator Write a C++ program to read integers in a vector and use iterator to multiply 
//each element by 2 and display the modified vector.
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v(5);

    cout << "Enter 5 numbers: ";
    for(int i = 0; i < 5; i++)
        cin >> v[i];

    vector<int>::iterator it;

    for(it = v.begin(); it != v.end(); it++)
        *it = *it * 2;

    cout << "Modified vector: ";
    for(it = v.begin(); it != v.end(); it++)
        cout << *it << " ";

    return 0;
}
