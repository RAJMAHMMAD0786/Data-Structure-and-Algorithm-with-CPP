// write a cpp program and Reverse a String Using Stack 

#include<iostream>
#include<stack>
using namespace std;

int main()
{
    string str;
    cout<<"Enter a string You ewant to reverse a string :"<<endl;
    cin>>str;

    cout<<"The string is :"<<str<<endl;

    stack<char>st;

    for(int i=0;i<str.length();i++)
    {
        char ch=str[i];

        st.push(ch);                //st ke andar sab aa jayega 
        cout<<"The stack is :"<<st.top()<<endl;
    }

    string ans=" ";             //ans abhi khali hai
 
    while(!st.empty())
    {
        char ch=st.top();
        ans.push_back(ch);
        st.pop();
    }

    cout<<"The reverse of the STack is :"<<ans<<endl;
    
    return 0;
}