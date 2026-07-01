// write a cpp program Using Priority Queue int STL

#include<iostream>
#include<queue>
using namespace std;


int main()
{
    priority_queue<int>pq;        // max heap hota hai 

    cout<<"Using Priority Queue Here :"<<endl;

    pq.push(4);
    pq.push(1);
    pq.push(5);
    pq.push(3);
    pq.push(8);

    cout<<"The top of the element is :"<<pq.top()<<endl;
    cout<<"The size of the priority queue in present time is :"<<pq.size()<<endl;
    pq.pop();
    cout<<"The top of the element is :"<<pq.top()<<endl;

    cout<<"The size of the priority queue in present time is :"<<pq.size()<<endl;

    if(pq.empty())
    {
        cout<<"The priority queue is empty :"<<endl;
    }
    else{
        cout<<"The priority queue is not empty :"<<endl;
    }

    cout<<endl<<endl<<endl;

    priority_queue<int,vector<int>,greater<int> > minheap;        // min heap hota hai 

    minheap.push(10);
    minheap.push(2);
    minheap.push(5);
    minheap.push(1);
    minheap.push(8);

    cout<<"The top of the element is :"<<minheap.top()<<endl;
    cout<<"The size of the priority queue in present time is :"<<minheap.size()<<endl;
    minheap.pop();
    cout<<"The top of the element is :"<<minheap.top()<<endl;

    cout<<"The size of the priority queue in present time is :"<<minheap.size()<<endl;

    if(minheap.empty())
    {
        cout<<"The priority queue is empty :"<<endl;
    }
    else{
        cout<<"The priority queue is not empty :"<<endl;
    }

}