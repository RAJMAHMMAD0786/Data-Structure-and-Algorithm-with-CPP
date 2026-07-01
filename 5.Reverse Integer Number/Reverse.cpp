// write a cpp program and find the reverse of the given number 

#include<iostream>
using namespace std;

int reverse(int n)
{
    int rev=0,rem;

    while(n!=0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    };
    return rev;
}

int main()
{
    int n;
    cout<<"Enter an integer numbner you want to reverse :"<<endl;
    cin>>n;

    int result=reverse(n);

    cout<<"The reverse of the given number is :"<<result<<endl;

    return 0;
}