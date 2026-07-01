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

    return 0;
}