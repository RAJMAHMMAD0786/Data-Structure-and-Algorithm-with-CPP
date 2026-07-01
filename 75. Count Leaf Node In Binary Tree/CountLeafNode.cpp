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


// InOrder(LNR)
void InOrder(node*root,int &count)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    InOrder(root->left,count);         //L

    if(root->left==NULL && root->right==NULL)
    {
        count++;
    }

    InOrder(root->right,count);         //R
}


// CountLeafNode
int CountLeafNode(node*root)
{
    int count=0;

    InOrder(root,count);

    return count;
}


int main()
{
    node*root=NULL;

    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 -1 5 -1 -1 3 7 -1 -1 -1


    int count=CountLeafNode(root);
    cout<<"The Number of Leaf Node is :"<<count<<endl;

    return 0;
}