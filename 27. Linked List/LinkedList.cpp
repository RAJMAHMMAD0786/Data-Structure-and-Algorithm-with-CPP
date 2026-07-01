// write a cpp program and just printing the Node in Linked List 

#include<iostream>
using namespace std;

class Node
{
    public :
    int data;
    Node*next;           //Address yek pointer hai 

    // Constructor
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};

int main()
{
    Node*Node1=new Node(10);

    cout<<"data :"<<Node1->data<<endl;
    cout<<"Next :"<<Node1->next<<endl;

    return 0;
}