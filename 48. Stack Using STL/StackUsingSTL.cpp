// write a cpp program and perform the basic operation Using STL 

#include<iostream>
#include<stack>
using namespace std;

int main()
{
    stack<int>s;       //Create kiya stack 

    s.push(10);
    s.push(11);
    s.push(12);
    s.push(13);
    s.push(14);

    cout<<"The peek value is :"<<s.top()<<endl;

    cout<<"The size of the stack is :"<<s.size()<<endl;

    // pop , Display all element

    while(!s.empty())
    {
        cout<<s.top()<<endl;
        s.pop();
    }

    cout<<"The size of the stack is :"<<s.size()<<endl;

    return 0;
}