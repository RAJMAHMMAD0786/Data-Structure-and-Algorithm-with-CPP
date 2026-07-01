// write a cpp program and Delete At Any Possition in Doubly Linked List 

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

    ~Node()
    {
        int value=this->data;

        while(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
        cout<<"The deleted value is :"<<value<<endl;
    }
};


// InsertAtBeg
void InsertAtBeg(Node*&head,Node*&tail,int d)
{
    // create a new node 
    Node*temp=new Node(d);

    if(head==NULL && tail==NULL)
    {
        head=temp;
        tail=temp;
    }
    else{
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
 
}


// InsertAtEnd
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


// InsertAtAnyPossition
void InsertAtAnyPossition(Node*&head,Node*&tail,int possition,int d)
{
    if(possition==1)
    {
        InsertAtBeg(head,tail,d);
        return ;
    }

    Node*temp=head;
    int count=1;

    while(count<possition)
    {
        temp=temp->next;
        count++;
    }

    if(temp->next==NULL)
    {
        InsertAtEnd(head,tail,d);
        return ;
    }

    // create new node 
    Node*NTI=new Node(d);

    NTI->next=temp->next;
    temp->next->prev=NTI;

    NTI->prev=temp;
    temp->next=NTI;
}


// DeleteAtAnyPossition
void DeleteAtAnyPossition(Node*&head,Node*&tail,int Poss)
{
    if(Poss==1)
    {
        Node*temp=head;

        head=head->next;
        head->prev=NULL;
        temp->next=NULL;
        delete temp;
    }
    else{
        Node*prev=NULL;
        Node*curr=head;
        int count=1;

        while(count<Poss)
        {
            prev=curr;
            curr=curr->next;
            count++;
        }

        curr->prev=NULL;
        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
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

    InsertAtBeg(head,tail,1);
    print(head);

    InsertAtEnd(head,tail,10);
    print(head);

    InsertAtEnd(head,tail,15);
    print(head);

    InsertAtAnyPossition(head,tail,3,20);
    print(head);

    cout<<"The total length of the Linked List is :"<<getlength(head)<<endl;

    // Delete
    DeleteAtAnyPossition(head,tail,3);
    print(head);

    cout<<"The total length of the Linked List is :"<<getlength(head)<<endl;

    return 0;
}