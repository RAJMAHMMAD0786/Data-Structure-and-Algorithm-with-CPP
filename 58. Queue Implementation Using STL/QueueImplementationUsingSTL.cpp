// write a cpp program and perform a basic operation of the Queue Using STL

#include<iostream>
#include<queue>
using namespace std;

int main()
{
    queue<int>q;

    q.push(10);
    q.push(11);
    q.push(12);
    q.push(13);
    q.push(14);

    cout<<"The size of the queue is :"<<q.size()<<endl;

    cout<<"The front of the queue is :"<<q.front()<<endl;

    q.pop();

    cout<<"The size of the queue is :"<<q.size()<<endl;

    cout<<"The front of the queue is :"<<q.front()<<endl;

    q.pop();
    q.pop();
    q.pop();

    if(q.empty())
    {
        cout<<"The queue is Empty :"<<endl;
    }
    else{
        cout<<"The queue is Not empty :"<<endl;
    }

    return 0;
}