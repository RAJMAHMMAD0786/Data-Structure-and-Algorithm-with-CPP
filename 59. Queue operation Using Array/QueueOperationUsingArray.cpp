// write a cpp program and perform the queue operation Using Array 

#include<iostream>
#include<queue>
using namespace std;

// class 
class MyQueue
{
    public :

    int *arr;
    int size;
    int front;
    int rear;

    // constructor 
    MyQueue(int size)
        {
            this->size=size;
            arr=new int[size];

            front=0;
            rear=0;
        }


    // enqueue
    void enqueue(int element)
    {
        // logic , rear se enqueue karenge 
        if(rear==size)
        {
            cout<<"queue is Overflow :"<<endl;
        }
        else{
            cout<<"The enqueue element is :"<<element<<endl;
            arr[rear]=element;
            rear++;
        }
    }


    // dequeue
    int dequeue()
    {
        // logic
        if(front==rear)
        {
            cout<<endl<<"The queue is Empty and App dequeue nahi kar sakte hai :"<<endl;
            return -1;
        }
        else{                      //front se delete karenge 
            int ans=arr[front];
            arr[front]=-1;
            front++;

            // Ab yek bar verify kar kar lete hai ki kaha pe hai dono
            if(front==rear)
            {
                front=0;
                rear=0;
            }

            return ans;
        }
    }


    // front
    int getfront()
    {
        // logic
        if(front==rear)
        {
            cout<<"The queueb is Empty :"<<endl;
            return -1;
        }
        else{
            return arr[front];
        }
    }


    // IsEmpty
    bool Empty()
    {
        //logic 
        if(front==rear)
        {
            return true;
        }
        else{
            return false;
        }
    }

};

int main()
{
    // object banaya , maxsize 5 hoga 
    MyQueue q(5);

    // enqueue
    q.enqueue(10);
    q.enqueue(11);
    q.enqueue(12);
    q.enqueue(13);
    q.enqueue(14);

    // q.enqueue(14);       // yeha pe queue overflow kar jayega 

    // dequeue
    cout<<endl<<"The dequeue element is :"<<q.dequeue()<<endl;
    cout<<endl<<"The dequeue element is :"<<q.dequeue()<<endl;
    

    // getfront
    cout<<endl<<"The front of the queue is :"<<q.getfront()<<endl;

    // IsEmpty
    if(q.Empty())
    {
        cout<<"The queue is Empty :"<<endl;
    }
    else{
        cout<<"The queue is Not Empty :"<<endl;
    }

    return 0;
}