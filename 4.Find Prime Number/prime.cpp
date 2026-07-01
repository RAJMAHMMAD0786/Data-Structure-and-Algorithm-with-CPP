// write a cpp program and find the prime number of the given n number 

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter an number you want to find the prime number :"<<endl;
    cin>>n;

    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            cout<<"Not prime number :"<<i<<endl;
        }
        else
        {
            cout<<"prime number :"<<i<<endl;
        }
    }
}