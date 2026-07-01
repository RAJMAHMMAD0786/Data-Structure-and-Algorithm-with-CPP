// write a cpp program and perform the operation of the Bubble sort Using Array 

#include<iostream>
using namespace std;

int BubbleSort(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size-i;j++)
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
    cout<<"Enter the size of the array :"<<endl;
    cin>>n;

    int arr[50];        //arr ka max size 50 hoga 

    cout<<"Enter the value of Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cout<<"Before Sorted Your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    BubbleSort(arr,n);

    cout<<"After Sorted Your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}