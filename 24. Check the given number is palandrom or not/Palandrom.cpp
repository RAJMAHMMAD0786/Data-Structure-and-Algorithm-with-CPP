// write a cpp program and check the given number is palandrom or not 

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter a number you want to perform a task :"<<endl;
    cin>>n;

    cout<<"Your taken number is :"<<n<<endl;

    int original;
    original=n;
    int remender,reverse=0;

    while(n!=0)
    {
        remender=n%10;
        reverse=reverse*10+remender;
        n=n/10;
    }

    cout<<"The Reverse is :"<<reverse<<endl;

    if(original==reverse)
    {
        cout<<"This number is palandrom :"<<endl;
    }
    else{
        cout<<"This number is not palandrom :"<<endl;
    }

    return 0;
}