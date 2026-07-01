// write a cpp program and insert At Any possition in singly linked list 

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
void InsertAtBeg(Node*&head,Node*&tail,int d)
{
    // create new data
    Node*temp=new Node(d);

    temp->next=head;
    head=temp;
}


// InsertAtEnd
void InsertAtEnd(Node*&head,Node*&tail,int d)
{
    // create new data
    Node*temp=new Node(d);

    tail->next=temp;
    tail=tail->next;
}


// InsertAtPossition
void InsertAtPossition(Node*&head,Node*&tail,int possition,int d)
{
    Node*temp=head;
    int count=1;

    while(count<possition)
    {
        temp=temp->next;
        count++;
    }

    Node*NodeToInsert=new Node(d);

    NodeToInsert->next=temp->next;
    temp->next=NodeToInsert;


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
    Node*tail=node1;

    print(head);

    InsertAtBeg(head,tail,8);
    print(head);

    InsertAtEnd(head,tail,12);
    print(head);

    InsertAtEnd(head,tail,15);
    print(head);

    InsertAtEnd(head,tail,18);
    print(head);

    InsertAtEnd(head,tail,20);
    print(head);


    // IsertAtPossition
    InsertAtPossition(head,tail,4,16);
    print(head);
}