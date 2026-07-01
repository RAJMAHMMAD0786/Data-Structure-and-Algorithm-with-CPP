// write a cpp program and find the all notes of the total amount Using loop

#include<iostream>
using namespace std;

int main()
{
    int amount;
    cout<<"Enter an amount for finding the notes :"<<endl;
    cin>>amount;

    int n100,n50,n20,n10,n5;
    n100=n50=n20=n10=n5=0;

    if(amount>=100)
    {
        n100=amount/100;
        amount=amount-n100*100;
    }
    if(amount>=50)
    {
        n50=amount/50;
        amount=amount-n50*50;
    }
    if(amount>=20)
    {
        n20=amount/20;
        amount=amount-n20*20;
    }
    if(amount>=10)
    {
        n10=amount/10;
        amount=amount-n10*10;
    }
    if(amount>=5)
    {
        n5=amount/5;
        amount=amount-n5*5;
    }

    cout<<"The total 100 notes is :"<<n100<<endl;
    cout<<"The total 50 notes is :"<<n50<<endl;
    cout<<"The total 20 notes is :"<<n20<<endl;
    cout<<"The total 10 notes is :"<<n10<<endl;
    cout<<"The total 5 notes is :"<<n5<<endl;
}