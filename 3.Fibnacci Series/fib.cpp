// write a cpp program and find the fibnacci series of the given n number Using Recurssion

#include<iostream>
using namespace std;


// int fib(int n)
// {
//     if(n==0 || n==1)
//     {
//         return n;
//     }

//     return fib(n-1)+fib(n-2);
// }

// int main()
// {
//     int n;
//     cout<<"Enter an number you want to find a fibnacci series :"<<endl;
//     cin>>n;

//     int result=fib(n);

//     cout<<"The fibnacci series of the given n number is :"<<result<<endl;

//     return 0;
// }



// write a cpp program and find the fibnacci series of the given n number Using Iteration


int main()
{
    int n;
    cout<<"Enter an number you want to perform a fibnacci series :"<<endl;
    cin>>n;

    int a=0;
    int b=1;

    for(int i=0;i<=n;i++)
    {
        int NextNumber=a+b;
        cout<<NextNumber<<" ";

        a=b;
        b=NextNumber;
    }
}


