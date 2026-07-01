// write a cpp program and Swaping Alternate 

#include<iostream>
using namespace std;


int AlternateSwap(int arr[],int size)
{
    for(int i=0;i<size;i+=2)
    {
        if(i+1<size)
        {
            swap(arr[i],arr[i+1]);
        }
    }

    return 0;
}


int main()
{
    int n;
    cout<<"Enter the size of the Array :"<<endl;
    cin>>n;

    int arr[50];        //max size 50 hoga

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }cout<<endl;

    cout<<"Before Alternate Swap Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    AlternateSwap(arr,n);

    cout<<"After Alternate Swap Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}