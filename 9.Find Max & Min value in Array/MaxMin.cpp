// write a cpp program and find the max and min value in array

#include<iostream>
using namespace std;

// Finding the max value in array
int getMax(int arr[],int size)
{
    int max=arr[0];

    for(int i=0;i<=size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;
}


// Finding the min value in array
int getMin(int arr[],int size)
{
    int min=arr[0];

    for(int i=0;i<=size;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    return min;
}

int main()
{
    int n;
    cout<<"Enter an number you want to perform a task :"<<endl;
    cin>>n;
    
    int arr[50];

    cout<<"Enter the value of array :"<<endl;
    for(int i=0;i<=n;i++)
    {
        cin>>arr[i];
    }

    cout<<"Printing the value of array :"<<endl;
    for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    cout<<"The max value of Array is :"<<getMax(arr,n)<<endl;


    cout<<"The min value of Array is :"<<getMin(arr,n)<<endl;
}