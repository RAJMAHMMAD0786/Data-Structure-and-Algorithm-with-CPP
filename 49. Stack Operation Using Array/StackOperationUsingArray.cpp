// write a cpp program and perform the basic operation of Stack Using Array

#include<iostream>
using namespace std;

class Stack
{
    public :
    int *arr;
    int top=-1;
    int size;

    // constructor 
    Stack(int size)
    {
        this->size=size;
        arr=new int[size];         //Array create huaa hai Dynamically 
        this->top=-1;
    }


    // push
    void push(int element)
    {
        // logic
        if(size-top>1)
        {
            top++;
            arr[top]=element;
            cout<<"Pushed Element is :"<<element<<endl;

        }
        else{
            cout<<"The Stack is Overflow :"<<endl;
        }
    }


    // pop
    void pop()
    {
        // logic
        if(top>=0)       //to aap pop kar sakte hai
        {
            cout<<endl;
            cout<<"Pooped element is :"<<arr[top]<<endl;
            top--;
        }
        else{
            cout<<"Stack is UnderFlow :"<<endl;
        }
    }


    // peek
    int peek()
    {
        if(top>=0)
        {
            return arr[top];
        }
        else{
            cout<<"Stack is Empty :"<<endl;
            return -1;
        }
    }


    // IsEmpty()
    bool IsEmpty()
    {
        if(top==-1)
        {
            return true;
        }
        else{
            return false;
        }
    }

};

int main()
{
    // object banaya hai
    Stack st(5);    // stack ka size max 10 hai 

    st.push(21);
    st.push(22);
    st.push(23);
    st.push(24);
    st.push(25);

    // st.push(26);   // Ye aapko Overflow ka massege dega 

    cout<<endl<<"The peek element is :"<<st.peek()<<endl;
   
    st.pop();
   
    cout<<endl<<"The peek element is :"<<st.peek()<<endl;

    st.pop();

    cout<<endl<<"The peek element is :"<<st.peek()<<endl;

    if(st.IsEmpty())
    {
        cout<<"The stack is Empty :"<<endl;
    }
    else{
        cout<<"The stack is Not Empty :"<<endl;
    }


    return 0;
}