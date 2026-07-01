// write a cpp program and reverse k-group in queue

#include<iostream>
#include<queue>
#include<stack>
using namespace std;


queue<int>ReverseFirstKElement(queue<int>q,int k)
{
    //q ko reverse karna hai k-group mai

    queue<int>ans;                          // Isi ans ke andar k-group mai reverse hokar queue milega 

    while(!q.empty())
    {
        stack<int>st;
        int count=0;

        //step-1, fetch first k element from queue and push in stack st

        while(!q.empty() && count<k)
        {
            st.push(q.front());
            q.pop();
            count++;
        }

        // step-2, fetch element from stack and push in ans 

        while(!st.empty())
        {
            ans.push(st.top());
            st.pop();
        }
    }
    return ans;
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