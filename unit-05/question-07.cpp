//Swap Elements using STL Algorithm Write a C++ program to read integers in a vector and use swap() 
//algorithm to swap the elements of two ranges (first half and second half) and display the result.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(6);

    cout << "Enter 6 numbers: ";
    for(int i = 0; i < 6; i++)
        cin >> v[i];

    swap_ranges(v.begin(), v.begin() + 3,
                v.begin() + 3);

    cout << "After swapping: ";
    for(int x : v)
        cout << x << " ";

    return 0;
}
