// write a cpp program and delete the middle of the stack 

#include<iostream>
#include<stack>
using namespace std;


// Solve kar raha hai ki kaise dlete hoga middle of the stack
void solve(stack<int>&inputstack,int count,int size)
{
    //base case
    if(count==size/2)
    {
        inputstack.pop();
        return ;
    }
    
    int num=inputstack.top();    //top ko num mai store kar lo 
    inputstack.pop();             //top ko pop kar lo 
    
    //RECURSIVE CALL
    solve(inputstack,count+1,size);    //count ko 1 step aage bada do 
    
    inputstack.push(num);      //wapas jate time num ko late jao
}


// Delete Middle of the stack 
void deletemiddle(stack<int>&inputstack,int size)
{
    int count=0;
    solve(inputstack,count,size);
}


int main()
{
    int arr[5] ={1,2,3,4,5};
    int size=5;
    
    stack<int>inputstack;
     
    //push the elemenet in inputstack
    for(int i=0;i<size;i++)
    {
        inputstack.push(arr[i]);
    }
    
    cout<<"Before middle delete inputstack is :"<<endl;
    
    stack<int>tempstack=inputstack;
    
    while(!tempstack.empty())
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
    
    deletemiddle(inputstack,size);              //CALL
    
    cout<<"After middle delete inputstack is :"<<endl;
    
    tempstack=inputstack;
    
    while(!tempstack.empty())
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
    
    return 0;
}