//Copy Elements using STL Algorithm Write a C++ program to copy elements from one vector to another using copy() 
//algorithm and display both vectors.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v1(5);
    vector<int> v2(5);

    cout << "Enter 5 numbers: ";
    for(int i = 0; i < 5; i++)
        cin >> v1[i];

    copy(v1.begin(), v1.end(), v2.begin());

    cout << "First vector: ";
    for(int x : v1)
        cout << x << " ";

    cout << "\nSecond vector: ";
    for(int x : v2)
        cout << x << " ";

    return 0;
}
