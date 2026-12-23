#include<iostream>
using namespace std;
int main()
{
    int a[5], max, min;
    cout << "Enter 5 elements: ";
    for(int i = 0; i < 5; i++)
    {
        cin >> a[i];
    }
    max = min = a[0];
    for(int i = 0; i <5; i++)
    {
        if(a[i] > max)
            max = a[i];

        if(a[i] < min)
            min = a[i];
    }
    cout << "Maximum = "<<max;
    cout << "\nMinimum = "<<min;
    return 0;
}
