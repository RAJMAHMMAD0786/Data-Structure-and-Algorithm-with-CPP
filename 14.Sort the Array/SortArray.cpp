// write a cpp program and sort the Array

#include<iostream>
using namespace std;

// Bubble sort
int SortArray(int arr[],int size)
{
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<size-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
            }
        }
        
    } 
    return 0;
}

int main()
{
    int n;
    cout<<"Enter the size of the Array is :"<<endl;
    cin>>n;

    int arr[50];                //max size 50 hoga 

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }cout<<endl;

    cout<<"Before Sorting the Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    SortArray(arr,n);

    cout<<"After Sorting the Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}