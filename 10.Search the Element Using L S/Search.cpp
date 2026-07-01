// write a cpp program and search the element in given array

#include<iostream>
using namespace std;

bool SearchElement(int arr[],int size,int key)
{
    for(int i=0;i<=size;i++)
    {
        if(arr[i]==key)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int n;
    cout<<"Enter a size of the array :"<<endl;
    cin>>n;

    int arr[50];                //max size 50 ho sakta hai 

    cout<<"Enter a value of array :"<<endl;
    for(int i=0;i<=n;i++)
    {
        cin>>arr[i];
    }cout<<endl;

    cout<<"Array elements is :"<<endl;
    for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    int key;
    cout<<"Enter a key you want to search in array :"<<endl;
    cin>>key;

    bool Isfind=SearchElement(arr,n,key);

    if(Isfind)
    {
        cout<<"The key is present :"<<endl;
    }
    else{
        cout<<"The key is not present :"<<endl;
    }

    return 0;
}