// write a cpp program and printing the any name and find the lenght of the name and reverse the name 

#include<iostream>
using namespace std;


// reverse name is 
char getreverse(char name[],int L)
{
    int start=0;
    int end=L-1;

    while(start<=end)
    {
        swap(name[start],name[end]);
        start++;
        end--;
    }
    return 0;
}


// find the length of the name
int getlength(char name[])
{
    int count=0;

    for(int i=0;i<name[i]!='\0';i++)
    {
        count++;
    }
    return count;
}


int main()
{
    // char array hai
    char name[50];            //name ka max size 50 hoga 

    cout<<"Enter a name you want :"<<endl;
    cin>>name;

    cout<<"Your name is :"<<name<<endl;

    int length=getlength(name);
    cout<<"The length of the name is :"<<length<<endl;

    char reverse=getreverse(name,length);
    cout<<"Reverse name is :"<<name<<endl;


    return 0;
}