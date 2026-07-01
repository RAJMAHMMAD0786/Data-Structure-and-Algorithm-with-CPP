// write a cpp program and Implemente the heap 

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
    int largest=i;      //suppose kiya hai ki largest element i=1 pe hai
    int left=2*i;
    int right=2*i+1;              //0th base pe padh rahe hai 

    if(left <=n && arr[largest] < arr[left])          // largest chhota hai left se 
    {
        largest=left;                           //largest ko update kiya 
    }

    if(right <=n && arr[largest] < arr[right])
    {
        largest=right;
    }

    if(largest !=i)          //Agara largest update huaa hai tab
    {
        swap(arr[largest],arr[i]);
        Heapify(arr,n,largest);               
    }
}



// HeapSort
void HeapSort(int arr[],int n)
{
    int size=n;

    while(size>1)
    {
        // step 1 ->swap first node with last node
        swap(arr[1],arr[size]);
        
        size--;        // last node ko remove kiya ja raha hai

        // step 2-> root node ko or first node ko correct pos pe le jao
        Heapify(arr,size,1);    // index =1 hai , usako correct pos pe le jana hai 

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

    
    // HeapSort
    HeapSort(arr,n);

    cout<<"Printing the sorted Array Using Heap Sort :"<<endl;
    for(int i=1;i<=n;i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}