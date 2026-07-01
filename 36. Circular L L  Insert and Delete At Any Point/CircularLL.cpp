// write a cpp program and Insert At Any point and Delete At Any point In circular Linked List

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

    // Distructor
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


// DeleteAtAnyPossitionInCircularLL
void DeleteAtAnyPossitionInCircularLL(Node*&tail,int value)
{
    if(tail==NULL)
    {
        cout<<"The Linked List is Empty :"<<endl;
        return ;
    }
    else{
        // non empty hai
        Node*prev=tail;
        Node*curr=tail->next;

        while(curr->data!=value)
        {
            prev=curr;
            curr=curr->next;
        }

        // yaha aane ka matalab hai ki aap pahuch gye hai
        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
    }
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
    print(tail);

    InsertAtAnyPossitionInCircularLL(tail,10,20);
    print(tail);

    InsertAtAnyPossitionInCircularLL(tail,20,30);
    print(tail);

    InsertAtAnyPossitionInCircularLL(tail,30,40);
    print(tail);

    InsertAtAnyPossitionInCircularLL(tail,40,50);
    print(tail);

    cout<<"The length of the Linked List is :"<<getlength(tail)<<endl;


    DeleteAtAnyPossitionInCircularLL(tail,40);
    print(tail);

    cout<<"The length of the Linked List is :"<<getlength(tail)<<endl;

    return 0;
}