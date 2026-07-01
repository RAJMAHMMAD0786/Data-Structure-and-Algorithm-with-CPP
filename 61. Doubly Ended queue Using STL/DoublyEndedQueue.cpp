// write a cpp program and perform the basic operation of the doubly ended queue Using STL

#include<iostream>
#include<deque>
using namespace std;

int main()
{
    deque<int>dq;

    dq.push_front(10);
    dq.push_front(11);
    dq.push_front(12);
    dq.push_back(20);
    dq.push_back(21);
    dq.push_back(22);

    cout<<"The front element is :"<<dq.front()<<endl;
    cout<<"The back element is :"<<dq.back()<<endl;

    dq.pop_front();

    cout<<"The front element is :"<<dq.front()<<endl;

    dq.pop_back();
    
    cout<<"The back element is :"<<dq.back()<<endl;


    // IsEmpty 
    if(dq.empty())
    {
        cout<<"The queue is Empty :"<<endl;
    }
    else{
        cout<<"The queue is not Empty :"<<endl;
    }
    
    return 0;
}