#include<iostream>
#include<stack>
using namespace std;


void pushAtBottom(stack<int>&s,int element)
{
    //BASE CASE 
    if(s.empty())       //if the stack is empty , then push the value of the element
    {
        s.push(element);
        return ;
    }
    
    int num=s.top();        //in num store the top of the value of the stack 
    s.pop();                // The delete the top value , pop
    
    //recursive call
    pushAtBottom(s,element);
    
    s.push(num);               //jate time , push the value of the num , 
}


void reverseStack(stack<int>&s)
{
    //BASE CASE 
    if(s.empty())          //if stack is empty , then return 
    {
        return ;
    }
    
    int num=s.top();        //in num store the top of the value of the stack 
    s.pop();                  // Then delete the top value , pop
    
    //recursive call , Baki ka kam recurssion kar lega 
    reverseStack(s);
    
    //write the concept of push the Bottom of the stack
    pushAtBottom(s,num);
    
}


int main()
{
    int arr[5]={1,2,3,4,5};
    int size=5;
    
    stack<int>s;
    
    for(int i=0;i<size;i++)
    {
        s.push(arr[i]);
    }
    
    cout<<"Before reverse of the stack is :"<<endl;
    
    stack<int>tempstack=s;
    
    while(!tempstack.empty())
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
    
    
    reverseStack(s);
    
    
    cout<<"After reverse of the stack is :"<<endl;
    
    tempstack=s;
    
    while(!tempstack.empty())
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
}