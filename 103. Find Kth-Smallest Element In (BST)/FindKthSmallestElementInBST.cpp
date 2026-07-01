// write a cpp program and Find the Kth-Smallest Element in Binary Search Tree(BST)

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


// solve
int solve(node*root,int &i,int k)
{
    // Base case
    if(root==NULL)
        return -1;

    // L
    int left=solve(root->left,i,k);

    if(left!=-1)
    {
        return left;
    }

    // N
    i++;
    if(i==k)
    return root->data;

    // R
    return solve(root->right,i,k);
}


// kthSmallestEInBST
int kthSmallestEInBST(node*root,int k)
{
    int i=0;

    int ans=solve(root,i,k);

    return ans;
}




int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 5 4 8 2 6 10 3 7 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    // Find Kth Smallest Element in BST
    int k;
    cout<<"Enter the value of k you want to find the kth smallest element in BST :"<<endl;
    cin>>k;

    int result=kthSmallestEInBST(root,k);

    cout<<"The Kth Smallest element In BST is :"<<result<<endl;
    
    return 0;
}