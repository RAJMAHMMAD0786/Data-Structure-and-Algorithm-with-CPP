// write a cpp program and insert At Begning in singly linked list 

#include<iostream>
using namespace std;

// class bna rahe hai
class Node
{
    public :
    int data;
    Node*next;

    // constructor
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};


// InsertAtBeg
void InsertAtBeg(Node*&head,int d)
{
    // create new data
    Node*temp=new Node(d);

    temp->next=head;
    head=temp;

}

// printing the head
void print(Node*&head)
{
    Node*temp=head;

    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }cout<<endl;
}



int main()
{
    Node*node1=new Node(10);

    Node*head=node1;

    print(head);

    InsertAtBeg(head,12);
    InsertAtBeg(head,15);
    InsertAtBeg(head,18);
    InsertAtBeg(head,20);
    
    print(head);
}