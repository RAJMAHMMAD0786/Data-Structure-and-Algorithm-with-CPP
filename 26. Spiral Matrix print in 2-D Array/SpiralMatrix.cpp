// write a cpp program and printing the Spiral Matric in  2-D Array

#include<iostream>
using namespace std;

int SpiralMatrix(int arr[][3],int  row,int col)
{
    int count=0;

    int total=row*col;

    int starting_row=0;
    int starting_col=0;
    int ending_col=col-1;
    int ending_row=row-1;

    cout<<"Spiral order traversal is :"<<endl;

    while(count<total)
    {
        // starting_row print 
        for(int i=starting_col; i<=ending_col && count<total;i++)
        {
            cout<<arr[starting_row][i]<<" ";
            count++;
        }starting_row++;

        // ending_col print
        for(int i=starting_row;i<=ending_row && count<total;i++)
        {
            cout<<arr[i][ending_col]<<" ";
            count++;
        }ending_col--;

        // ending_row print
        for(int i=ending_col;i>=starting_col && count<total;i--)
        {
            cout<<arr[ending_row][i]<<" ";
            count++;
        }ending_row--;

        // starting_col print
        for(int i=ending_row;i>=starting_row && count<total;i--)
        {
            cout<<arr[i][starting_col]<<" ";
            count++;
        }starting_col++;
    }

    return 0;
}

int main()
{
    int arr[3][3];

    cout<<"Enter a value of Array in 2-D :"<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }

    cout<<" Before Your 2-D Array is :"<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
        }cout<<endl;
    }
    
    SpiralMatrix(arr,3,3);

    return 0;
}