// write a cpp program and Revrse a Linked List

#include<iostream>
using namespace std;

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


// insertAtBeg
void insertAtBeg(Node*&head,int d)
{
    Node*temp=new Node(d);

    if(head==NULL)
    {
        head=temp;
    }
    else{
        temp->next=head;
        head=temp;
    }
}


// Reverse
Node* Reverse(Node*&head)
{
    Node*prev=NULL;
    Node*curr=head;
    Node*forward=NULL;

    while(curr!=NULL)
    {
        forward=curr->next;
        curr->next=prev;

        prev=curr;
        curr=forward;
    }
    return prev;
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

int main()
{
    Node*head=NULL;

    print(head);

    insertAtBeg(head,10);
    print(head);

    insertAtBeg(head,9);
    insertAtBeg(head,8);
    insertAtBeg(head,7);
    insertAtBeg(head,6);

    cout<<"Before Reverse a Linked List is :"<<endl;
    print(head);


    cout<<"After Reverse a Linked List is :"<<endl;

    head=Reverse(head);
    print(head);
}