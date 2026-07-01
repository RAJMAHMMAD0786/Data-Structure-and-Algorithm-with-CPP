// write a cpp program and Printing the lowest common Anccestor in Binary Tree

#include<iostream>
#include<queue>
#include<map>
#include<vector>
#include <climits> 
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


// getLowestCommonAnccestor
node*getLowestCommonAnccestor(node*root,int n1,int n2)
{
    // Base case
    if(root==NULL)
    {
        return NULL;
    }
    // compaire root->data n1 or n2 kisake equal hai 
    if(root->data==n1 || root->data==n2)
    {
        return root;
    }

    // Recurssive call left & right 
    node*leftAns=getLowestCommonAnccestor(root->left,n1,n2);
    node*rightAns=getLowestCommonAnccestor(root->right,n1,n2);

    // check ho raha hai ki left mai hai or right mai hai
    if(leftAns!=NULL && rightAns!=NULL)
    {
        return root;
    }
    else if(leftAns!=NULL && rightAns==NULL)
    {
        return leftAns;
    }
    else if(leftAns==NULL && rightAns!=NULL)
    {
        return rightAns;
    }
    else{
        return NULL;
    }
}


int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 5 2 4 -1 -1 3 -1 -1 
    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);

    // Printing the lowest common Anccestor 
    int n1;
    cout<<"Enter a number for n1 :"<<endl;
    cin>>n1;
    int n2;
    cout<<"Enter a number for n2 :"<<endl;
    cin>>n2;

    node*LowestCommonAnccestor=getLowestCommonAnccestor(root,n1,n2);
    
    if(LowestCommonAnccestor)
    {
        cout<<"The Lowest common Anccestor is :"<<LowestCommonAnccestor->data<<endl;
    }
    else{
        cout<<"The Lowest common Anccestor is not found :"<<endl;
    }
  
    return 0;
}