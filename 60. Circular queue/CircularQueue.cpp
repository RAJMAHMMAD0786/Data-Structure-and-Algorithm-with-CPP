// write a cpp program and perform operation of Circular queue

#include<iostream>
using namespace std;

// class
class CircularQueue
{
    public :

    int *arr;
    int size;
    int front;
    int rear;

    // constructor 
    CircularQueue(int size)
    {
        this->size=size;
        arr=new int[size];

        this->front=-1;
        this->rear=-1;
    }


    // enqueue
    int enqueue(int element)
    {
        // queue full hoga tab
        if(front==0 && rear==size-1 || (rear == (front - 1 + size) % size))
        {
            cout<<"The queue is full :"<<endl;
            return -1;
        }
        else if(front==-1)           //first element ko enqueue ke liye 
        {
            front=rear=0;
            arr[rear]=element;
        }
        else if(rear==size-1 && front!=0)                  //circular mai element ko dalne ke liye 
        {
            rear=0;               //isaka matalab hai ki raer aage hi bad raha hai
            arr[rear]=element;
        }
        else{          //normal hai 
            rear++;
            arr[rear]=element;
        }
        return element;
    }


    // dequeue
    int dequeue()
    {
        // queueu empty hoga tab
        if(front==-1)
        {
            cout<<"The queue is empty :"<<endl;
            return -1;
        }
        
        int ans;

        // int ans=arr[front];
        // arr[front]=-1;

        if(front==rear)         // yek hi element hoga tab ke liye 
        {
            ans=arr[front];
            arr[front]=-1;
            front=rear=-1;
        }
        else if(front==size-1)                   // circular main element ko dequeue karna hoga tab ke liye 
        {
            ans=arr[front];
            arr[front]=-1;
            front=0;
        }
        else{           //normal hoga 
            ans=arr[front];
            arr[front]=-1;
            front++;
        }
        return ans;
    }

};

int main()
{
    CircularQueue cq(5);      //cq yek object hai jisaka max size 5 hoga 

    cout<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(10)<<endl;
    cout<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(11)<<endl;
    cout<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(12)<<endl;
    cout<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(13)<<endl;
    cout<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(14)<<endl;
    

    // dequeue
    cout<<endl<<"The dequeue element in CircularQueue :"<<cq.dequeue()<<endl;   
    cout<<endl<<"The dequeue element in CircularQueue :"<<cq.dequeue()<<endl;
    cout<<endl<<"The dequeue element in CircularQueue :"<<cq.dequeue()<<endl;
    
    // enqueue
    cout<<endl<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(15)<<endl;
    cout<<endl<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(16)<<endl;
    cout<<endl<<"The enqueue element in CirculaeQueue :"<<cq.enqueue(18)<<endl;

 
    return 0;
}