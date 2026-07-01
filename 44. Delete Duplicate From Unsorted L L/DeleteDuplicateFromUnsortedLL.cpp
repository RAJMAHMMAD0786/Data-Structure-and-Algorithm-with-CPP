// write a cpp program and Delete Duplicate from Unsorted Linked List 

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


// DeleteDuplicateFromUnsortedLL
Node* DeleteDuplicateFromUnsortedLL(Node*&head)
{
    if(head==NULL)
    {
        return NULL;
    }

    Node*curr=head;

    while(curr!=NULL)
    {
        Node*prev=curr;
        Node*temp=curr->next;

        while(temp!=NULL)
        {
            if(curr->data!=temp->data)
            {
                prev=prev->next;
                temp=temp->next;
            }
            else{                            // Curr->data==temp->data
                prev->next=temp->next;
                delete temp;
                temp=prev->next;
            }
        }
        curr=curr->next;
    }

    return head;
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
    Node*node1=new Node(2);

    Node*head=node1;

    print(head);

    InsertAtBeg(head,2);
    InsertAtBeg(head,4);
    InsertAtBeg(head,5);
    InsertAtBeg(head,2);
    InsertAtBeg(head,4);
    
    cout<<"Before Delete Duplicate from Unsorted Linked List is :"<<endl;
    print(head);

    cout<<"After Delete Duplicate From Unsorted Linked List is :"<<endl;
    DeleteDuplicateFromUnsortedLL(head);
    print(head);

    return 0;
}