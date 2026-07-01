#include<iostream>
#include<stack>
using namespace std;


void solve(stack<int>&s,int x)
{
    //BASE CASE 
    if(s.empty())         //if s is empty , then push the value of the x 
    {
        s.push(x);
        return ;
    }
    
    int num=s.top();    //num mai top ko rakh do 
    s.pop();             // top ko, pop kar do
    
    //RECURSIVE CALL
    solve(s,x);
    
    // wapase jate time lete jao
    s.push(num);        //jo num ke andar store  hai usako s mai push kar dunga(s.push) 
    
}


stack<int> pushAtBottom(stack<int>&s,int x)
{
    solve(s,x);
    return s;
}


int main()
{
    int arr[5]={1,2,3,4,5};
    
    stack<int>s;
    
    for(int i=0;i<5;i++)
    {
        s.push(arr[i]);
    }
    
    cout<<"Before push the value of X in bottom of the stack :"<<endl;
    
    stack<int>tempstack=s;
    
   while(!tempstack.empty())
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
    
    int x;
    cout<<"Enter an integer number you want to push Bottom of the stack :"<<endl;
    cin>>x;
    
    
    pushAtBottom(s,x);     //CALL 
    
    
    cout<<"After push the value of X in Bottom of the stack :"<<endl;
    
    tempstack=s;
    
   while(!tempstack.empty())
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
}