// write a cpp program and perform a basic operation of the Doubly Ended Queue Using Array 

#include<iostream>
using namespace std;

// class
class DoublyEndedQueue
{
    public :

    int *arr;
    int size;
    int front;
    int rear;

    // constructor 
    DoublyEndedQueue(int size)
    {
        this->size=size;
        arr=new int[size];

        this->front=-1;
        this->rear=-1;
    }


    // enqueue_front
    int enqueue_front(int element)
    {
        // full hoga tab 
        if(front==0 && rear==size-1 || (front == rear + 1))
        {
            cout<<"The queue is full :"<<endl;
            return -1;
        }
        else if(front==-1)             // single element ke liye 
        {
            front=rear=0;
            arr[front]=element;
        }
        else if(front==0 && rear!=size-1)                   //circular mai dalne ke liye element ko
        {
            front=size-1;
            arr[front]=element;
        }
        else{                        //Normal condititon hoga 
            front--;
            arr[front]=element;
        }

        return element;
    }


    // enqueue_back
    int enqueue_back(int element)
    {
        // full hoga tab 
        if(front==0 && rear==size-1 || (front == rear + 1))
        {
            cout<<"The queue is full :"<<endl;
            return -1;
        }
        else if(front==-1)             // single element ke liye 
        {
            front=rear=0;
            arr[rear]=element;
        }
        else if(front!=0 && rear==size-1)                   //circular mai dalne ke liye element ko
        {
            rear=0;
            arr[rear]=element;
        }
        else{                        //Normal condititon hoga 
            rear++;
            arr[rear]=element;
        }

        return element;
    }


    // dequeue_front
    int dequeue_front()
    {
        // Empty
        if(front==-1)
        {
            cout<<"The queue is Empty :"<<endl;
            return -1;
        }

        int ans;

        // ans=arr[front];              // ye yeha likh kar sare code mai ye jaha jaha likha hai usako hta sakte ho 
        // arr[front]=-1;

        if(front==rear)                   //single element hoga tab   
        {
            ans=arr[front];
            arr[front]=-1;
            front=rear=-1;
        }
        else if(front==size-1)                //circular mai dequeue karne ke liye 
        {
            ans=arr[front];
            arr[front]=-1;
            front=0;
        }
        else{                   //normal mai dequeue karne ke liye 
            ans=arr[front];
            arr[front]=-1;
            front++;
        }
        return ans;
    }


    // dequeue_back(rear)
    int dequeue_back()
    {
        // Empty
        if(front==-1)
        {
            cout<<"The queue is Empty :"<<endl;
            return -1;
        }

        int ans;

        // ans=arr[rear];              // ye yeha likh kar sare code mai ye jaha jaha likha hai usako hta sakte ho 
        // arr[front]=-1;

        if(front==rear)                   //single element hoga tab   
        {
            ans=arr[rear];
            arr[rear]=-1;
            front=rear=-1;
        }
        else if(rear==0)                //circular mai dequeue karne ke liye 
        {
            ans=arr[rear];
            arr[rear]=-1;
            rear=size-1;
        }
        else{                   //normal mai dequeue karne ke liye 
            ans=arr[rear];
            arr[rear]=-1;
            rear--;
        }
        return ans;
    }


};

int main()
{
    // object creation
    DoublyEndedQueue dq(5);

    // enqueue_front
    cout<<"The enqueue element from front :"<<dq.enqueue_front(10)<<endl;
    cout<<"The enqueue element from front :"<<dq.enqueue_front(11)<<endl;
    
    // enqueue_back(rear)
    cout<<"The enqueue element from back(rear) :"<<dq.enqueue_back(20)<<endl;
    cout<<"The enqueue element from back(rear) :"<<dq.enqueue_back(21)<<endl;
    cout<<"The enqueue element from back(rear) :"<<dq.enqueue_back(22)<<endl;


    // dequeue_front
    cout<<endl<<"The dequeue element from front :"<<dq.dequeue_front()<<endl;     //11
    cout<<endl<<"The dequeue element from front :"<<dq.dequeue_front()<<endl;     //10

    // dequeue_back(rear)
    cout<<endl<<"The dequeue element from back(rear) :"<<dq.dequeue_back()<<endl;    //22
    cout<<endl<<"The dequeue element from back(rear) :"<<dq.dequeue_back()<<endl;    //21
    cout<<endl<<"The dequeue element from back(rear) :"<<dq.dequeue_back()<<endl;    //20

    return 0;
}