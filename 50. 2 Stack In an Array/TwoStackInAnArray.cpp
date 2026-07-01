// write a cpp program and perform the basic operation of 2 Stack In An Array 

#include<iostream>
using namespace std;

class TwoStack
{
    public :
    int *arr;
    int size;
    int top1;
    int top2;

    // constructor 
    TwoStack(int size)
    {
        this->size=size;
        this->top1=-1;
        this->top2=size;
        arr=new int[size];          //Array ko Dynamically create kiya gya hai 
    }


    // push1
    void push1(int element)
    {
        if(top2-top1>1)
        {
            top1++;
            arr[top1]=element;
            cout<<"The Push1 element is :"<<element<<endl;
        }
        else{
            cout<<"Stack1 is Overflow :"<<endl;
        }
    }


    // push2
    void push2(int element)
    {
        if(top2-top1>1)
        {
            top2--;
            arr[top2]=element;
            cout<<"The push2 element is :"<<element<<endl;
        }
        else{
            cout<<"Stack2 is Overflow :"<<endl;
        }
    }


    // pop1
    void pop1()
    {
        if(top1>=0)
        {
            cout<<endl;
            cout<<"The pop element is :"<<arr[top1]<<endl;
            top1--;
        }
        else{
            cout<<"The Stack1 is Underflow :"<<endl;
        }cout<<endl;
    }


    // pop2
    void pop2()
    {
        if(top2<size)
        {
            // pop kar sakte hai
            cout<<endl;
            cout<<"The pop2 element is :"<<arr[top2]<<endl;
            top2++;
        }
        else{
            cout<<"The Stack2 is Underflow :"<<endl;
        }cout<<endl;
    }


    // size of stack1 
    int size1()
    {
        cout<<endl;
        return top1+1;
    }

    // size of the stack2 
    int size2()
    {
        cout<<endl;
        return size-top2;
    }


    // peek1
    int peek1()
    {
        if(top1>=0)
        {
            return arr[top1];
        }
        else{
            cout<<"The stack1 is empty :"<<endl;
            return -1;
        }
    }


    // peek2
    int peek2()
    {
        // logic
        if(top2<size)            // kam se kam yek element toh hai
        {
            return arr[top2];
        }
        else{
            cout<<"The stack2 is Empty :"<<endl;
            return -1;
        }
    }


};


int main()
{
    TwoStack st(10);

    // push1
    st.push1(10);
    st.push1(11);
    st.push1(12);
    st.push1(13);
    st.push1(14);

    // size stack1 ka 
    cout<<"The size of the stack1 is :"<<st.size1()<<endl;

    cout<<"The size of the stack2 is :"<<st.size2()<<endl;


    // pop1
    st.pop1();

    // push2
    st.push2(20);
    st.push2(21);
    st.push2(22);
    st.push2(23);
    st.push2(24);

    // size of stack2 
    cout<<"The size of the stack2 is :"<<st.size2()<<endl;

    // pop2
    st.pop2();

    // peek1
    cout<<endl<<"The peek element of the stack1 is :"<<st.peek1()<<endl;

    // peek2
    cout<<endl<<"The peek element of the stack2 is :"<<st.peek2()<<endl;
   

    return 0;
}