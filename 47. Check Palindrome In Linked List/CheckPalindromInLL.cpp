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

    if(head==NULL)
    {
        head=temp;
    }
    else{
        temp->next=head;
        head=temp;
    }
}


// getMddle
Node*getMddle(Node*&head)
{
    Node*slow=head;
    Node*fast=head->next;

    while(fast!=NULL && fast->next!=NULL)
    {
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}


// ReverseNextHalfPart
Node*ReverseNextHalfPart(Node*head)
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


// CheckLLIsPalindrom
bool CheckLLIsPalindrom(Node*&head)
{
    if(head==NULL || head->next==NULL)
    {
        return true;
    }

    // step 1 , Find Middle
    Node*Middle=getMddle(head);

    // step 2, next half part ko reverse krenge , List , After Finding Middle 
    Node*temp=Middle->next;
    Middle->next=ReverseNextHalfPart(temp);

    // step 3, commparission kiya jayega 
    Node*head1=head;
    Node*head2=Middle->next;

    while(head2!=NULL)
    {
        if(head1->data!=head2->data)
        {
            return false;
        }
        // Nahi ho == hoga toh aage bado 
        head1=head1->next;
        head2=head2->next;
    }
    // last mai retur true kar do 
    return true;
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
    Node*head=NULL;

    InsertAtBeg(head,1);
    InsertAtBeg(head,2);
    InsertAtBeg(head,3);
    InsertAtBeg(head,3);
    InsertAtBeg(head,2);
    InsertAtBeg(head,1);
    
    print(head);

    bool IsPalindrom=CheckLLIsPalindrom(head);

    if(IsPalindrom)
    {
        cout<<"The Linked List is Palindrom :"<<endl;
    }
    else{
        cout<<"The Linked List is Not Palindrom :"<<endl;
    }

    return 0;
}