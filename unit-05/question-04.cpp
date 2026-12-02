//Count Occurrences using STL Algorithm Write a C++ program to read a list of 
//integers and use count() algorithm to count the number of occurrences of a given element.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(6);
    int key;

    cout << "Enter 6 numbers: ";
    for(int i = 0; i < 6; i++)
        cin >> v[i];

    cout << "Enter element: ";
    cin >> key;

    int c = count(v.begin(), v.end(), key);

    cout << "Occurrences = " << c;

    return 0;
}
