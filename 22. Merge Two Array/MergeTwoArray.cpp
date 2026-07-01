// write a cpp program and merge two Array

#include<iostream>
using namespace std;

int MergeTwoArray(int arr1[],int n,int arr2[],int m,int arr3[])
{
    int i=0,j=0,k=0;

    // jab tak dono array mai elements hai tab tak
    while(i<n && j<m)
    {
        if(arr1[i]<arr2[j])
        {
            arr3[k]=arr1[i];
            k++;
            i++;
        }
        else{
            arr3[k]=arr2[j];
            k++;
            j++;
        }
    }

    // Agar arr1 mai elements hai tab
    while(i<n)
    {
        arr3[k]=arr1[i];
        k++;
        i++;
    }

    // Agar arr2 mai elements hai tab
    while(j<m)
    {
        arr3[k]=arr2[j];
        k++;
        j++;
    }

    return 0;
}



int main()
{
    int arr1[5]={1,3,5,7,9};
    int arr2[3]={2,4,6};

    int arr3[8]={0};

    cout<<"arr1 is :"<<endl;
    for(int i=0;i<5;i++)
    {
        cout<<arr1[i]<<" ";
    }cout<<endl;

    cout<<"arr2 is :"<<endl;
    for(int j=0;j<3;j++)
    {
        cout<<arr2[j]<<" ";
    }cout<<endl;

    MergeTwoArray(arr1,5,arr2,3,arr3);         //function call

    cout<<"After merge arr3 is :"<<endl;
    for(int k=0;k<8;k++)
    {
        cout<<arr3[k]<<" ";
    }cout<<endl;

    return 0;
}