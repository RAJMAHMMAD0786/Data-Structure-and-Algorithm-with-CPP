// write a cpp program and perform 2-D Array and search the elements

#include<iostream>
using namespace std;

bool SearchElement(int arr[][4],int row,int col,int key)
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(arr[i][j]==key)
            {
                return 1;
            }
        }
    }

    return 0;
}

int main()
{
    int arr[3][4];      //row=3,col=4;

    cout<<"Enter number for Array :"<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cin>>arr[i][j];
        }
    }

    cout<<"Your 2-D Array is :"<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cout<<arr[i][j]<<" ";
        }cout<<endl;
    }

    int key;
    cout<<"Enter a number you want to search in 2-D Array :"<<endl;
    cin>>key;

    bool Isfound=SearchElement(arr,3,4,key);

    if(Isfound)
    {
        cout<<"Elements is present :"<<endl;
    }
    else{
        cout<<"Elements is not present :"<<endl;
    }

    return 0;
}