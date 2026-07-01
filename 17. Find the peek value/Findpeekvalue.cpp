// write a cpp program and find the peek value in the given Array 

#include<iostream>
using namespace std;


int peekvalue(int arr[],int size)
{
    int start=0;
    int end=size-1;

    int mid=(start+end)/2;

    while(start<end)
    {
        if(arr[mid]<arr[mid+1])
        {
            start=mid+1;
        }
        else{
            end=mid;
        }

        mid=(start+end)/2;
    }

    return start;
}


int main()
{
    int n;
    cout<<"Enter the size of the Array :"<<endl;
    cin>>n;

    int arr[50];           //Array ka max size 50 hoga 

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cout<<"Your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    int peekvalueIndex=peekvalue(arr,n);
    cout<<"The peek value Index is :"<<peekvalueIndex<<endl;

    return 0;
}