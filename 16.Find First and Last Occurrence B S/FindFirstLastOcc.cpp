// write a cpp program and find the first and last occurrence in the given Array

#include<iostream>
using namespace std;

// Find the First Occurrence 

int FirstOccurrence(int arr[],int size,int key)
{
    int start=0;
    int end=size-1;

    int ans=-1;
    int mid=(start+end)/2;

    while(start<=end)
    {
        if(arr[mid]==key)
        {
            ans=mid;
            end=mid-1;                   // ye hai first occurrence ko find karne ka tarika 
        }

        else if(arr[mid]<key)
        {
            start=mid+1;
        }
        else if(arr[mid]>key)          
        {
            end=mid-1;
        }

        mid=(start+end)/2;
    }
    return ans;
}


// Find the Last Occurrence 

int LastOccurrence(int arr[],int size,int key)
{
    int start=0;
    int end=size-1;

    int ans=-1;
    int mid=(start+end)/2;

    while(start<=end)
    {
        if(arr[mid]==key)
        {
            ans=mid;
            start=mid+1;                   // ye hai Last occurrence ko find karne ka tarika 
        }

        else if(arr[mid]<key)
        {
            start=mid+1;
        }
        else if(arr[mid]>key)          
        {
            end=mid-1;
        }

        mid=(start+end)/2;
    }
    return ans;
}

int main()
{
    int n;
    cout<<"Enter the size of the array :"<<endl;
    cin>>n;

    int arr[50];                //Array ka max size 50 hoga 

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


    int key;
    cout<<"Enter the value , you want to find the occurrence :"<<endl;
    cin>>key;

    int FirstOccurrenceIndex=FirstOccurrence(arr,n,key);
    cout<<"The FirstOccurrenceIndex is :"<<FirstOccurrenceIndex<<endl;

    
    int LastOccurrenceIndex=LastOccurrence(arr,n,key);
    cout<<"The LastOccurrenceIndex is :"<<LastOccurrenceIndex<<endl;

    return 0;
}