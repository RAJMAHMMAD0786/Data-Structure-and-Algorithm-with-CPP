#include<iostream>
using namespace std;


class Node 
{
    public :
    int data;
    Node*next;
    
    Node(int data)    //parameterized constructor
    {
        this->data=data;
        this->next=NULL;
    }
    
    ~Node()         //distructor
    {
        int value=this->data;     //jisko delete karna hai
        
        while(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
        cout<<"Memory free for :"<<value<<endl;
    }
};


void insertAtC(Node*&tail,int element,int d)
{
    Node*temp=new Node(d);  //new node for d 
    
    if(tail==NULL)       //for empty 
    {
        tail=temp;
        temp->next=temp;
    }
    else
    {                       //non - empty , Assuming the node is present 
        Node*curr=tail;
        
        while(curr->data!=element)
        {
            curr=curr->next;
        }
        //found element
        temp->next=curr->next;
        curr->next=temp;
    }
}


Node*floydsDetectLoop(Node*head)           //Detect loop 
{
    if(head==NULL)
    {
        return NULL;
    }
    
    Node*slow=head;
    Node*fast=head;
    
    while(slow!=NULL && fast!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }
        slow=slow->next;
        
        if(slow==fast)
        {
            cout<<"Present at :"<<slow->data<<endl;
            return slow;
        }
    }
    return NULL;
}


Node*getstartingNodeofloop(Node*head)             //starting node ko pata lagana 
{
    if(head==NULL)
    {
        return NULL;
    }
    
    Node*intersection=floydsDetectLoop(head);
    
    if(intersection==NULL)
    {
        return NULL;
    }
    
    Node*slow=head;
    
    while(slow!=intersection)
    {
        slow=slow->next;
        intersection=intersection->next;
    }
    //dono mil gya hoga yek hi node pe 
    return slow;
}


Node* removeloop(Node*head)          //removeloop
{
    if(head==NULL)
    {
        return NULL;
    }
        
    Node*startingNodeofloop=getstartingNodeofloop(head);
    
    if(startingNodeofloop==NULL)
    {
        return head;
    }
        
    Node*temp=startingNodeofloop;
    while(temp!=startingNodeofloop)
    {
        temp=temp->next;
    }
    //startingNodeofloop ke yek pichhe khada hoga
    temp->next=NULL;
    
    return head;
}



void print(Node*tail)           //traversing
{
    Node*temp=tail;
    
    if(tail==NULL)
    {
        cout<<"List is Empty :"<<endl;
        return ;
    }
    do 
    {
        cout<<tail->data<<" ";
        tail=tail->next;
    }while(tail!=temp);
    cout<<endl;
}


int getlenght(Node*tail)                  //for lenght 
{
    int lenght=0;
    Node*temp=tail;
    
    do
    {                                //yek bar to chalega hi, galat hoga fir bhi
        lenght++;
        tail=tail->next;
    }while(tail!=temp);
    return lenght;
}


int main()
{
    Node*tail=NULL;
    
    print(tail);
    
    insertAtC(tail,1,10);
    print(tail);
    cout<<"Lenght is :"<<getlenght(tail)<<endl;
    
    insertAtC(tail,10,11);
    insertAtC(tail,11,13);
    insertAtC(tail,13,15);
    insertAtC(tail,15,20);
    
    print(tail);
    
    
    if(floydsDetectLoop)
    {
        cout<<"Loop is present :"<<endl;
    }
    else
    {
        cout<<"Not present :"<<endl;
    }
   
   Node*loop=getstartingNodeofloop(tail);
   cout<<"starting loop is :"<<loop->data<<endl;
   print(tail);
   
   
   removeloop(tail);
   print(tail);
}