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




int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 -1 5 -1 -1 3 7 -1 -1 -1

    cout<<endl<<"PreOrder Travarsal is :";
    PreOrder(root);

  
    return 0;
}