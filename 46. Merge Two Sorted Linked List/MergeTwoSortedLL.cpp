// write a cpp program and Merge Two Sorted Linked List 

#include<iostream>
using namespace std;


class Node
{
    public :
    int data;
    Node*next;

    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};


// insertBeg
void insertBeg(Node*&head,int d)
{
    Node*temp=new Node(d);

    if(head==NULL)
    {
        head=temp;
        return ;
    }
    else
    {
        temp->next=head;
        head=temp;
    }
}


// mergeTwosortedLL
Node*mergeTwosortedLL(Node*first,Node*second)               //merge two sorted l l
{
    if(first==NULL)
    {
        return second;
    }
    if(second==NULL)
    {
        return first;
    }
    if(first==NULL && second==NULL)
    {
        return NULL;
    }

    Node*ans=new Node(-1);     //dumy node create kiya
    Node*temp=ans;

    //merge  2 sorted linked list
    while(first!=NULL && second!=NULL)
    {
        if(first->data<second->data)
        {
            temp->next=first;
            temp=first;
            first=first->next;
        }
        else
        {
            temp->next=second;
            temp=second;
            second=second->next;
        }
    }

    while(first!=NULL)     //left part nahi hain null
    {
        temp->next=first;
        temp=first;
        first=first->next;
    }

    while(second!=NULL)      //ru=ight part nahi hai null
    {
        temp->next=second;
        temp=second;
        second=second->next;
    }

    //ans move one stap , because first node present is dumy Node
    ans=ans->next;
    return ans;
}



// print
void print(Node*head)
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
    Node*head1=NULL;
    Node*head2=NULL;

    insertBeg(head1,9);
    insertBeg(head1,7);
    insertBeg(head1,5);
    insertBeg(head1,3);
    insertBeg(head1,1);
    
    cout<<"First L L is :"<<endl;
    print(head1);
    
    insertBeg(head2,6);
    insertBeg(head2,4);
    insertBeg(head2,2);
    
    cout<<"second L L is :"<<endl;
    print(head2);
       


    Node*head=mergeTwosortedLL(head1,head2);

    cout<<"After mergeTwosorted L L is :"<<endl;
    print(head);

    return 0;
} 