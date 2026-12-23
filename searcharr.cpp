#include<iostream>
using namespace std;
int main()
{
    int a[5], n, i;
    cout << "Enter 5 elements: ";
    for(i=0; i<5; i++)
    {
        cin >> a[i];
    }
    cout << "Enter element to search: ";
    cin >> n;
    for(i=0; i<5; i++)
    {
        if(a[i] == n)
        {
            cout << "Element Found";
            break;
        }
    }

    if(i == 5)
        cout << "Element Not Found";

    return 0;
}
