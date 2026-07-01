// write a cpp program and InterLeave the first half of the queue with second half of the queue

#include<iostream>
#include<queue>
using namespace std;


queue<int> InterLeaveFirstHalf(queue<int>q,int n)
{
    queue<int>Nq;                                           //create a newQueue
    
    for(int i=0;i<n/2;i++)                                   //first Half 
    {
        int element=q.front();      
        q.pop();
        
        Nq.push(element);
    }
    
    while(!Nq.empty())
    {
        int element=Nq.front();                     //for new Queue 
        Nq.pop();
        q.push(element);
        
        element=q.front();     
        q.pop();
        q.push(element);
    }
    return q;
}


int main()
{
    queue<int>q;
    int n;
    
    cout<<"Enter an integer number we want to perform operation:"<<endl;
    cin>>n;
    
    cout<<"Input integer number we want to perform operation:"<<endl;
    for(int i=0;i<n;i++)
    {
        int element;
        cin>>element;
        
        q.push(element);
    }
    
    // cout<<"Before InterLeaveFirstHalf of the Queue :"<<endl;
    // while(!q.empty())
    // {
    //     cout<<q.front()<<" ";
    //     q.pop();
    // }cout<<endl;
    
    queue<int>result=InterLeaveFirstHalf(q,n);                         //function call
    
    cout<<"After InterLeaveFirstHalf of the Queue :"<<endl;
    while(!result.empty())
    {
        cout<<result.front()<<" ";
        result.pop();
    }cout<<endl;
}