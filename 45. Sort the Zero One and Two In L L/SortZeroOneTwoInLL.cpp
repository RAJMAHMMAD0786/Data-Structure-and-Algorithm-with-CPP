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


// SortZeroOneTwo
Node* SortZeroOneTwo(Node*&head)
{
    int CountZero=0;
    int CountOne=0;
    int CountTwo=0;

    Node*temp=head;

    while(temp!=NULL)
    {
        if(temp->data==0)
        {
            CountZero++;
        }
        else if(temp->data==1)
        {
            CountOne++;
        }
        else if(temp->data==2)
        {
            CountTwo++;
        }

        temp=temp->next;
    }
    
    // Yeha aane ka matalab hai ki aap count kar liye ho Kitana Kitna Zero ,one and two hai

    temp=head;

    while(temp!=NULL)
    {
        if(CountZero!=0)     //Isaka matalab hai ki 0 hai 
        {
            temp->data=0;
            CountZero--;
        }
        else if(CountOne!=0)      // Isaka matalab hai ki 1 hai 
        {
            temp->data=1;
            CountOne--;
        }
        else if(CountTwo!=0)       // Isaka matalab hai ki 2 hai 
        {
            temp->data=2;
            CountTwo--;
        }
        temp=temp->next;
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

    InsertAtBeg(head,0);
    InsertAtBeg(head,1);
    InsertAtBeg(head,2);
    InsertAtBeg(head,0);
    InsertAtBeg(head,1);
    
    cout<<"Before Sort 0,1,2 in Linked List is :"<<endl;
    print(head);


    cout<<"After Sort 0,1,2 in Linked List is :"<<endl;
    SortZeroOneTwo(head);
    print(head);

    return 0;
}