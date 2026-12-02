//Using Iterators to Traverse a Container Write a C++ program to read strings in a vector and use iterator to 
//traverse and display all elements.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector<string> v(3);

    cout << "Enter 3 names: ";
    for(int i = 0; i < 3; i++)
        cin >> v[i];

    vector<string>::iterator it;

    cout << "Names are: ";
    for(it = v.begin(); it != v.end(); it++)
        cout << *it << " ";

    return 0;
}
