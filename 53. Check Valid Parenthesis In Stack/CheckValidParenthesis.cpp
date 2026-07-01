// write a cpp program and check the valid parenthesis 

#include<iostream>
#include<stack>
using namespace std;


// IsValidParenthesis
bool IsValidParenthesis(string Expression)
{
    stack<char>st;        //stack create kiya hai

    for(int i=0;i<Expression.length();i++)
    {
        char ch=Expression[i];     //ch ke andar sara aa jayega 

        // open braket-> st, ke endar push kar denge 
        // close braket -> to comaire karke pop kar denge 

        if(ch=='(' || ch=='{' || ch=='[')     //open braket hai
        {
            st.push(ch);               //st mai open braket push ho jayega 
        }
        else{              //close braket hai
            if(!st.empty())
            {
                char top=st.top();

                // compaire 
                if(ch==')' && top=='(' ||
                    ch=='}' && top=='{' ||
                    ch==']' && top=='[')
                {
                    st.pop();
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }
        }
    }
    return st.empty();
}


int main()
{
    string Expression;
    cout<<"Enter your Expression You want to chech valid Expression :"<<endl;
    cin>>Expression;

    if(IsValidParenthesis(Expression))
    {
        cout<<"This is a Valid Parenthessis :"<<endl;
    }
    else{
        cout<<"This is not a valid Parenthessis :"<<endl;
    }

    return 0;
}