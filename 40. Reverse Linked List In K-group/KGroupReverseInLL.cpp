// write a cpp program and Reverse a Linked List In K-Group , suppose k=2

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



// KGroupReverse
Node* KGroupReverse(Node*&head,int k)
{
    Node*prev=NULL;
    Node*curr=head;
    Node*forward=NULL;

    int count=0;             //jo ki mai count karunga ki k ka value kitna hai 

    while(curr!=NULL && count<k)
    {
        forward=curr->next;
        curr->next=prev;

        prev=curr;
        curr=forward;

        count++;
    }

    // Agar mera forward nahi hai null to ye karo , 

    if(forward!=NULL)         //yeha pe aap forward or curr dono mai se kisi yek ko used kar sakte hai 
    {
        // Recurssion call 
        head->next=KGroupReverse(forward,k);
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
    insertAtBeg(head,5);

   
    print(head);


    int k;
    cout<<"Input a Number you want to Reverse a Linked List :"<<endl;
    cin>>k;

    head=KGroupReverse(head,k);

    print(head);



    return 0;
}