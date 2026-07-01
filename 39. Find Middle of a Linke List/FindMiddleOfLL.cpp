// write a cpp program and find the middle of a Linked List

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


// FindMiddleOfLL
Node* FindMiddleOfLL(Node*&head)
{
    Node*slow=head;
    Node*fast=head->next;

    while(fast!=NULL)
    {
        fast=fast->next;

        if(fast!=NULL)
        {
            fast=fast->next;
        }

        slow=slow->next;
    }

    return slow;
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

   
    print(head);

    Node*middle=FindMiddleOfLL(head);

    cout<<"The middle of a Linked List is :"<<middle->data<<endl;

    return 0;
}