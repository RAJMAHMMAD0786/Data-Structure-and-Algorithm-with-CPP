// write a cpp program and Build or Create Binary Tree

#include<iostream>
#include<queue>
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


// InOrder(LNR)
void InOrder(node*root)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    InOrder(root->left);         //L
    cout<<root->data<<" ";         //N
    InOrder(root->right);         //R
}


// PreOrder(NLR)
void PreOrder(node*root)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    cout<<root->data<<" ";         //N
    PreOrder(root->left);         //L
    PreOrder(root->right);         //R
}


// PostOrder(LRN)
void PostOrder(node*root)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    PostOrder(root->left);         //L
    PostOrder(root->right);         //R
    cout<<root->data<<" ";         //N
}


int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 -1 5 -1 -1 3 7 -1 -1 -1

    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);


    cout<<"InOrder Travarsal is :";
    InOrder(root);

    cout<<endl<<"PreOrder Travarsal is :";
    PreOrder(root);

    cout<<endl<<"PostOrder travarsal is :";
    PostOrder(root);

    return 0;
}