// write a cpp program and Insert At Begning in Doubly Linked List 

#include<iostream>
using namespace std;

// class 
class Node
{
    public :
    int data;
    Node*next;
    Node*prev;

    // constructor
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
        this->prev=NULL;
    }
};


// InsertAtBeg
void InsertAtEnd(Node*&head,Node*&tail,int d)
{
    // create a new node 
    Node*temp=new Node(d);

    if(head==NULL && tail==NULL)
    {
        head=temp;
        tail=temp;
    }
    else{
        tail->next=temp;
        temp->prev=tail;
        tail=tail->next;
    }
 
}


// print
void print(Node*&head)
{
    Node*temp=head;

    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }cout<<endl;
}


// find length
int getlength(Node*&head)
{
    Node*temp=head;
    int length=0;

    while(temp!=NULL)
    {
        length++;
        temp=temp->next;
    }
    return length;
}


int main()
{
    Node*head=NULL;
    Node*tail=NULL;

    print(head);

    InsertAtEnd(head,tail,10);
    print(head);

    InsertAtEnd(head,tail,11);
    print(head);

    InsertAtEnd(head,tail,12);
    print(head);

    InsertAtEnd(head,tail,13);
    print(head);

    InsertAtEnd(head,tail,15);
    print(head);

    cout<<"The total length of the Linked List is :"<<getlength(head)<<endl;

    return 0;
}