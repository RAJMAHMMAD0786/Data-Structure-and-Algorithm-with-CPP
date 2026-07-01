// write a cpp program and search the element using Binary Search 

#include<iostream>
using namespace std;

int SearchElement(int arr[], int size,int key)
{
    int start=0;
    int end=size-1;

    int mid=(start+end)/2;

    while(start<=end)
    {
        // Agar mid==key , Tab
        if(arr[mid]==key)
        {
            return mid;
        }

        // for Grater 
        if(arr[mid]<key)
        {
            start=mid+1;
        }

        // for less
        else{
             end=mid-1;
        }
        
        mid=(start+end)/2;
    }
    return -1;
}

int main()
{
    int n;
    cout<<"Enter the size of the Array :"<<endl;
    cin>>n;

    int arr[50];            //max size 50 hoga 

    cout<<"Enter the value for Array :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cout<<"The value of the Array is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    int key;
    cout<<"Enter a the value you want to search :"<<endl;
    cin>>key;

    int Index=SearchElement(arr,n,key);

    cout<<"The key of the index is :"<<Index<<endl;
}
