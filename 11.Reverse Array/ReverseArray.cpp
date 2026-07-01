// write a cpp program and reverse the Array

#include<iostream>
using namespace std;

int reverse(int arr[], int size)
{
    int start=0;
    int end=size-1;

    while(start<=end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    return 0;
}

int main()
{
    int n;
    cout<<"Enter The size of the Array :"<<endl;
    cin>>n;

    int arr[50];                 //Array ka max size 50 hoga 

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }cout<<endl;

    cout<<"Before reverse your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    reverse(arr,n);

    cout<<"After Reverse your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}