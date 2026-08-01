// write a cpp program and sort the 0,1 in Array

#include<iostream>
using namespace std;

int sortZeroOne(int arr[],int size)
{
    int start=0;
    int end=size-1;

    // 0 ke liye 
    while(arr[start]==0 && start<end)
    {
        start++;
    }

    // 1 ke liye
    while(arr[end]==1 && start<end)
    {
        end--;
    }

    // If both condition is not staisfy then do it. 
    while(start<end)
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
    cout<<"Enter the size of the Array is :"<<endl;
    cin>>n;

    int arr[50];               //max 50 hoga 

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }cout<<endl;

    cout<<"Before sort 0,1 in Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    sortZeroOne(arr,n);

    cout<<"After sort 0,1 in Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}