// write a cpp program and reverse First K element of the Queue 

#include<iostream>
#include<queue>
#include<stack>
using namespace std;


queue<int>ReverseFirstKElement(queue<int>q,int k)
{
    // step-1, fetch the first k element from queue and push in stack 

    stack<int>st;

    for(int i=0;i<k;i++)           //first K element tak hi chalega 
    {
        int element=q.front();
        q.pop();

        st.push(element);
    }

    // step-2, fetch the element from stack and push in queue 

    while(!st.empty())
    {
        int element=st.top();
        st.pop();

        q.push(element);
    }

    // step-3, pop first (n-k) element from queue and push in queue , n=total element of queue 

    int t=q.size()-k;   // t ke andar k ka element nahi hai k subtract kar diya gya hai 

    while(t--)
    {
        int element=q.front();
        q.pop();

        q.push(element);
    }

    return q;
}


int main()
{
    queue<int>q;

    int n;
    cout<<"Enter an integer number you want to Input in queue:"<<endl;
    cin>>n;
    
    cout<<"Enter the element of the queue :"<<endl;
    for(int i=0;i<n;i++)
    {
        int element;
        cin>>element;
        q.push(element);
    }
    
    int k;
    cout<<"Enter the value of K you want to reverse :"<<endl;
    cin>>k;
    
    q=ReverseFirstKElement(q,k);
    
    cout << "The first k element reverse in queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}