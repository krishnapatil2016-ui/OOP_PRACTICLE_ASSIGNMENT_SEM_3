//Use of max_element() and min_element() Write a C++ program to read N integers in a vector and use 
//max_element() and min_element() to find and display the largest and smallest elements.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(5);

    cout << "Enter 5 numbers: ";
    for(int i = 0; i < 5; i++)
        cin >> v[i];

    int maximum = *max_element(v.begin(), v.end());
    int minimum = *min_element(v.begin(), v.end());

    cout << "Largest = " << maximum << endl;
    cout << "Smallest = " << minimum;

    return 0;
}
