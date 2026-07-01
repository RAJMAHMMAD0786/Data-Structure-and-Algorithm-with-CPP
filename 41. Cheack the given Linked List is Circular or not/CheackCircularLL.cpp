// write a cpp program and Insert At Any point In circular Linked List and check Linked List is Circular or not 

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


// InsertAtAnyPossitionInCircularLL
void InsertAtAnyPossitionInCircularLL(Node*&tail,int element,int d)
{
    Node*temp=new Node(d);

    if(tail==NULL)               //jab tail nahi hoga tab ke liye 
    {
        tail=temp;
        temp->next=temp;
    }
    else{
        Node*curr=tail;

        while(curr->data!=element)
        {
            curr=curr->next;
        }

        temp->next=curr->next;
        curr->next=temp;
    }

}



// CheckCircula
bool CheckCircula(Node*&tail)
{

    /*   This is Another methode for check the L L is Circular or not 
    Node*slow=tail;
    Node*fast=tail;

    while(fast!=NULL && fast->next!=NULL)
    {
        slow=slow->next;

        fast=fast->next->next;
        
        if(slow==fast)
        {
            return true;
        }
    }
    return false;
    */  
       
    // this is first methode for checking the given linked list is circular or not 

    if(tail==NULL)
    {
        return false;
    }
    
    Node*temp=tail->next;

    while(temp!=NULL && temp!=tail)
    {
        temp=temp->next;
    }

    if(temp==NULL)
    {
        return false;
    }

    if(temp==tail)
    {
        return true;
    }


}


// print
void print(Node*&tail)
{
    Node*temp=tail;

    if(tail==NULL)
    {
        cout<<"Linked List is Empty :"<<endl;
        return ;
    }
    do{
        cout<<temp->data<<" ";
        temp=temp->next;

    }while(temp!=tail);
    cout<<endl;
}



// length
int getlength(Node*&tail)
{
    Node*temp=tail;

    int length=0;

    do{
        length++;
        temp=temp->next;
    }while(temp!=tail);

    return length;
}


int main()
{
    Node*tail=NULL;

    print(tail);

    InsertAtAnyPossitionInCircularLL(tail,1,10);
    InsertAtAnyPossitionInCircularLL(tail,10,20);
    InsertAtAnyPossitionInCircularLL(tail,20,30);
    InsertAtAnyPossitionInCircularLL(tail,30,40);
    InsertAtAnyPossitionInCircularLL(tail,40,50);

    print(tail);

    cout<<"The length of the Linked List is :"<<getlength(tail)<<endl;

    bool IsCircular=CheckCircula(tail);

    if(IsCircular)
    {
        cout<<"The Linked List is Circular :"<<endl;
    }
    else{
        cout<<"The Linked List is Not Circular :"<<endl;
    }

    return 0;
}