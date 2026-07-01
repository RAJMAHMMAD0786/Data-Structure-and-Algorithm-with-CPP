// write a cpp program and Revrse a Doubly Linked List

#include<iostream>
using namespace std;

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
        head->prev=temp;
        head=temp;
    }
}


// Reverse
Node* ReverseDLL(Node*&head)
{
    Node*prev=NULL;
    Node*curr=head;

    while(curr!=NULL)
    {
        // Swap prev and next for current node
        prev = curr->prev;
        curr->prev = curr->next;
        curr->next = prev;

        // Move to the next node (which is previous before swap)
        curr = curr->prev;
    }
     // After loop, prev points to the old prev of last node,
    // so new head will be prev->prev
    if(prev != NULL)
    {
        head = prev->prev;
    }

    return head;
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

    head=ReverseDLL(head);
    print(head);
}