//Write a C++ program to read N integers in a list and use reverse() algorithm to reverse the order of elements and display the list.
#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main()
{
    list<int> l;
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        l.push_back(x);
    }

    reverse(l.begin(), l.end());

    cout << "Reversed list: ";
    for(int x : l)
        cout << x << " ";

    return 0;
}
