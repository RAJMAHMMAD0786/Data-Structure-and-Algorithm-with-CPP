// write a cpp program and Delete Duplicate from sorted Linked List 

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


// DeleteDuplicateFromSortedLL
void DeleteDuplicateFromSortedLL(Node*&head)
{
    if(head==NULL)
    {
        return ;
    }

    Node*curr=head;

    while(curr!=NULL)
    {
        if(curr->next!=NULL && curr->data==curr->next->data)
        {
            // delete duplicate 
            Node*next_next=curr->next->next;
            Node*nodeToDelete=curr->next;

            delete(nodeToDelete);
            curr->next=next_next;
        }
        else{
            curr=curr->next;
        }
    }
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
    Node*node1=new Node(4);

    Node*head=node1;

    print(head);

    InsertAtBeg(head,3);
    InsertAtBeg(head,2);
    InsertAtBeg(head,1);
    InsertAtBeg(head,1);
    
    cout<<"Before Delete Duplicate from sorted Linked List is :"<<endl;
    print(head);

    cout<<"After Delete Duplicate from sorted Linked List is :"<<endl;

    DeleteDuplicateFromSortedLL(head);
    print(head);

    return 0;
}