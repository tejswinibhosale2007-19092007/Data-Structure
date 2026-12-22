#include<iostream>
using namespace std;

int main()
{
    int rollno ;
    cout<<"Enter student roll no :";
    cin>>rollno;
    
    int arr[5];
     cout << "Enter 5 subject marks  :";
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < 5; i++)
    {
        cout<< arr[i]<<endl;
    }
    return 0;
}
