// write a cpp program and reverse queue

#include<iostream>
#include<stack>
#include<queue>
using namespace std;


queue<int>reverse(queue<int>q)
{
    stack<int>st;

    while(!q.empty())
    {
        int element=q.front();
        q.pop();

        st.push(element);                 //1 2 3 4 5    LIFO
    }

    while(!st.empty())
    {
        int element=st.top();            //1 2 3 4 5     LIFO
        st.pop();

        q.push(element);                  // 5 4 3 2 1
    }

    return q;                     // 5 4 3 2 1
}


int main()
{
    queue<int> q;
    
    q.push(1);             //1 2 3 4 5 
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);        
    
    // cout<<"Before Reverse queue is :"<<endl;
    // while(!q.empty())
    // {
    //     cout<<q.front()<<" ";
    //     q.pop();
    // }cout<<endl;
    
    
    queue<int> reversedQueue = reverse(q);
    
    cout << "After Reversed queue is : "<<endl;

    while (!reversedQueue.empty())
    {
        cout << reversedQueue.front() << " ";
        reversedQueue.pop();
    }
    cout << endl;
    
    return 0;
}