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


    // inserte in heap
    void insert(int val)
    {
        size=size+1;           //size ko aage badaya gya hai size=1
        int index=size;         //index=size=1
        arr[index]=val;

        while(index > 1)
        {
            int parent=index/2;

            if(arr[parent]<arr[index])
            {
                // swap kar do parent ko index se 
                swap(arr[parent],arr[index]);           //swap ho gya parent index se 
                index=parent;                     // ab index mai parent aa gya 
            }
            else{
                // nahi toh thik hai
                return ;
            }
        }
    }


    // print 
    void print()
    {
        for(int i=1;i<=size;i++)
        {
            cout<<arr[i]<<" ";
        }cout<<endl;
    }


    // DeleteFromHeap
    void DeleteFromHeap()
    {
        if(size==0)
        {
            cout<<"Heap is Empty Nothing to delete from heap :"<<endl;
            return ;
        }

        // step 1-> put first node with last node 
        arr[1]=arr[size];

        // step 2-> remove last node 
        size--;

        // step 3 -> first node ko correct poss pe le jao

        int i=1;              // i ko first index pe rakh liya hun
        while(i < size)
        {
            int leftindex=2*i;
            int rightindex=2*i+1;

            // left mai dekhane ke liye 
            if(leftindex<size && arr[i]<leftindex)
            {
                swap(arr[i],arr[leftindex]);           
                i=leftindex;                           // i ko leftindex ke pass le ja rahe ho 
            }
            // right mai dekhane ke liye 
            else if(rightindex<size && arr[i]<rightindex)
            {
                swap(arr[i],arr[rightindex]);
                i=rightindex;                       // i ko rightindex ke pass le ja rahe ho 
            }
            else{           //kuchh nahi hoga tab
                return ;
            }
        }
    }


};


int main()
{
    heap h;            //object create 

    // insertion

    h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(54);

    // print
    h.print();

    // DeleteFromHeap
    h.DeleteFromHeap();

    // Again print heap , janne ke liye ki delete huaa hai or nahi 
    h.print();

    return 0;
}