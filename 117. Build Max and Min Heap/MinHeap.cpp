// write a cpp program and Build Min Heap

#include<iostream>
using namespace std;

// class heap
class heap
{
    public:
    int arr[100];       //Array ka mx size 100 hoga 
    int size;

    // constructor 
    heap()
    {
        arr[0]=-1;
        size=0;
    }
};



// Heapify , Heapify mai max heap ke upar kar raha hun
void Heapify(int arr[],int n,int i)    //i=index hai
{
    int smallest=i;      //suppose kiya hai ki smallest element i=1 pe hai
    int left=2*i;
    int right=2*i+1;              //0th base pe padh rahe hai 

    if(left <=n && arr[smallest] > arr[left])          // smallest chhota hai left se 
    {
        smallest=left;                           //smallest ko update kiya 
    }

    if(right <=n && arr[smallest] > arr[right])
    {
        smallest=right;
    }

    if(smallest !=i)          //Agara smallest update huaa hai tab
    {
        swap(arr[smallest],arr[i]);
        Heapify(arr,n,smallest);               
    }
}


int main()
{
    heap h;            //object create 

    // Heapify Algo In Heap
    int arr[6]={-1,54,53,55,52,50};
    int n=5;

    for(int i=n/2;i>0;i--)
    {
        Heapify(arr,n,i);
    }


    cout<<"Printing the After Heapify Algo :"<<endl;
    for(int i=1;i<=n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}