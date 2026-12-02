//Write a C++ program to read a list of integers in a vector and use find() algorithm to search for a given element. 
//Display whether the element is found or not.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(5);
    int key;

    cout << "Enter 5 numbers: ";
    for(int i = 0; i < 5; i++)
        cin >> v[i];

    cout << "Enter element to search: ";
    cin >> key;

    auto it = find(v.begin(), v.end(), key);

    if(it != v.end())
        cout << "Element found";
    else
        cout << "Element not found";

    return 0;
}
