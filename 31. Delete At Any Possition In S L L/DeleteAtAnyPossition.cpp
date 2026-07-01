// write a cpp program and Delete At Any possition in singly linked list 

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

    ~Node()
    {
        int value=this->data;

        // memory free
        while(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
        cout<<"Memory free for :"<<value<<endl;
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


// DeleteAtAnyPossition
void DeleteAtAnyPossition(Node*&head,Node*&tail,int Possition)
{
    // Delete First Node
    if(Possition==1)
    {
        Node*temp=head;

        head=head->next;
        temp->next=NULL;
        delete temp;
    }

    // Delete At Any Possition
    Node*prev=NULL;
    Node*curr=head;
    
    int count=1;

    while(count<Possition)
    {
        prev=curr;
        curr=curr->next;
        count++;
    }

    prev->next=curr->next;
    curr->next=NULL;
    delete curr;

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

    DeleteAtAnyPossition(head,tail,5);   //16 delete hoga 

    cout<<"After Deleting :"<<endl;
    print(head);
}