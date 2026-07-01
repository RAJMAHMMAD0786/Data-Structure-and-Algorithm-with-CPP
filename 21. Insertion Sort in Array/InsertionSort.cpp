// write a cpp program and perform the operations of Insertion sort Using Array 

#include<iostream>
using namespace std;


int InsertionSort(int arr[],int size)
{
    for(int i=1;i<size;i++)
    {
        int temp=arr[i];
        int j=i-1;

        for(;j>=0;j--)
        {
            if(arr[j]>temp)
            {
                // shift
                arr[j+1]=arr[j];
            }
            else{
                break;
            }
        }
        arr[j+1]=temp;
    }
    return 0;
}


int main()
{
    int n;
    cout<<"Enter the size of the Array :"<<endl;
    cin>>n;

    int arr[50];                //array ka max size 50 hoga 

    cout<<"Enter the value of Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cout<<"Before sorted Your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    InsertionSort(arr,n);

    cout<<"After sorted Your Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}