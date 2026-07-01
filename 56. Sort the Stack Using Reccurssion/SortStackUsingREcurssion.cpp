#include<iostream>
#include<stack>
using namespace std;


void sortInsert(stack<int>&s,int num)
{
    //BASE CASE 
    if(s.empty() || (!s.empty()) && s.top()<num)
    {
        s.push(num);
        return ;
    }
    
    //1 step solve 
    int num1=s.top();       //store the value of the top of stack , in num 
    s.pop();                  // After storing delete the top, s.pop();
    
    //Remining part solve the recursion
    sortInsert(s,num);      //recursive calling
    
    //wapase jate time num1 ki value ko store kar lo 
    s.push(num1);
}


void sortStack(stack<int>&s)
{
    //BASE CASE 
    if(s.empty())
    {
        return ;
    }
    
    //1 step solve 
    int num=s.top();      //store the value of the top of stack , in num 
    s.pop();              // After storing delete the top, s.pop();
    
    //Remaining part solve the recursion
    sortStack(s);       //recursive calling
    
    //wapse jate time , num ki value ko sorted form mai rakh do 
    sortInsert(s,num);  
}

int main()
{
    int arr[5]={5,-2,9,-7,3};
    int size=5;
    
    stack<int>s;
    
    //pushing the element in stack s 
    for(int i=0;i<size;i++)
    {
        s.push(arr[i]);
    }
    
    stack<int>tempstack=s;
    
    cout<<"Before sorted the stack is :"<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;
    
    
    sortStack(s);      //calling
    
    
    tempstack=s;
    
    cout<<"After sorted the stack is :"<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<tempstack.top()<<endl;
        tempstack.pop();
    }cout<<endl;  
}