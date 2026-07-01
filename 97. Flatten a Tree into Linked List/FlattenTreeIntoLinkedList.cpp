// write a cpp program and Flatten(sidha or strate) a Tree into Linked List 
#include<iostream>
#include<queue>
#include<map>
using namespace std;

// Node
class node
{
    public :
    int data;
    node*left;
    node*right;

    // constructor
    node(int data)
    {
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }

};


// Build Binary Tree
node*BuildTree(node*root)
{
    int data;
    cout<<"Enter a data for root node :"<<endl;
    cin>>data;

    root=new node(data);

    if(data==-1)
    {
        return NULL;
    }

    cout<<"Enter the data for inserting in the left :"<<root->data<<endl;
    root->left=BuildTree(root->left);

    cout<<"Enter the data for inserting in the right :"<<root->data<<endl;
    root->right=BuildTree(root->right);

    return root;
}


// LevelOrderTraversal
void LevelOrderTraversal(node*root)
{
    queue<node*>q;

    q.push(root);
    q.push(NULL);           //seperator 

    while(!q.empty())
    {
        node*temp=q.front();
        q.pop();

        if(temp==NULL)
        {
            // purana levele pura traval ho chuka hai 
            cout<<endl;                                    //ye seprator ka kam kar raha hai
            
            if(!q.empty())
            {
                // Agara queue mai element hai tab 
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";

            if(temp->left)                           //Non NULL ke liye       
            {
                q.push(temp->left);
            }

            if(temp->right)
            {
                q.push(temp->right);               //Non NULL ke liye 
            }
        }
    }
}



// FlattenTreeIntoLL
void FlattenTreeIntoLL(node*root)
{
    node*curr=root;

    while(curr!=NULL)
    {
        if(curr->left)
        {                                   //pred->predcessor->purbaz
            node*pred=curr->left;

            while(pred->right)
            {
                pred=pred->right;
            }
            pred->right=curr->right;
            curr->right=curr->left;
            curr->left=NULL;
        }
        curr=curr->right;
    }
}


void print(node*root)
{
    cout<<"The Flatten a Tree into Linked List is :"<<endl;
    node*curr=root;

    while(curr!=NULL)
    {
        cout<<curr->data<<" "<<"-> ";
        curr=curr->right;
    }cout<<endl;
}


int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 3 -1 -1 4 -1 -1 5 -1 6 -1 -1 
    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);

    // Flatten a Tree into Linked List
    FlattenTreeIntoLL(root);

    // print After Flatten
    print(root);
  
    return 0;
}