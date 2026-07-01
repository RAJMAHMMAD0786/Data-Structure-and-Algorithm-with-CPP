// write a cpp program and perform the operation of slection sort Using Array

#include<iostream>
using namespace std;

int SelectionSort(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        int MinValIndex=i;                  //suppose

        for(int j=i+1;j<size;j++)
        {
            if(arr[j]<arr[MinValIndex])
            {
                MinValIndex=j;
            }
        }
        swap(arr[MinValIndex],arr[i]);
    }
    return 0;
}

int main()
{
    int n;
    cout<<"Enter the size of the array :"<<endl;
    cin>>n;

    int arr[50];        //Array ka max size 50 hoga 

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cout<<"Before Sort Your array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    SelectionSort(arr,n);                    //function call for selection sort

    cout<<"After Sorted Your array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}