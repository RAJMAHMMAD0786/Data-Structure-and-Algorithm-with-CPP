// write a program and perform a basic operations of the Array

#include<iostream>
using namespace std;

int ArrayPrint(int arr[],int size)
{
    cout<<"Printing the Array :"<<endl;

    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}

int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9};
    int n=10;

    ArrayPrint(arr,n);

    return 0;
}