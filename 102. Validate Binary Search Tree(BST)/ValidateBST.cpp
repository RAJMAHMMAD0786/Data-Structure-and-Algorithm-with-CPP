// write a cpp program and cheack Validate Binary Search Tree(BST)

#include<iostream>
#include<queue>
#include <climits>
using namespace std;


// calss node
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



// InsertInBST
node*InsertInBST(node*root,int data)
{
    // Base case
    if(root==NULL)
    {
        root=new node(data);
        return root;
    }

    if(data>root->data)
    {
        // right part main insert karna hoga 
        root->right=InsertInBST(root->right,data);
    }
    else{
        // left part main insert karna hoga 
        root->left=InsertInBST(root->left,data);
    }

    return root;
}


// TakeInput
void TakeInput(node*&root)
{
    int data;
    cin>>data;

    while(data!=-1)
    {
        root=InsertInBST(root,data);             //data ko inseret karne ke liye call mara gya hai
        cin>>data;
    }
}



// IsValidateBST
bool IsValidateBST(node*root,int min,int max)
{
    // Base case
    if(root==NULL)
    return true;

    if(root->data>=min && root->data<=max)
    {
        bool left=IsValidateBST(root->left,min,root->data-1);
        bool right=IsValidateBST(root->right,root->data+1,max);

        return left && right;
    }

    return false;
}


// getValidateBST
bool getValidateBST(node*root)
{
    return IsValidateBST(root,INT_MIN,INT_MAX);
}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 50 20 70 10 30 90 110 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);
    
    // Validate BST
    bool ValidateBST=getValidateBST(root);

    if(ValidateBST)
    {
        cout<<"The Given Binary Search Tree(BST) is Validate :"<<endl;
    }
    else{
        cout<<"The Given Binary Search Tree(BST) is Not Validate :"<<endl;
    }
    
    return 0;
}