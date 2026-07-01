// write a cpp program and Find the Largest BST in a Binary Tree

#include<iostream>
#include<queue> 
#include<vector>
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


// class 
class info
{
    public :
    int mini;
    int maxi;
    int size;
    bool isBST;

    info(int mini,int maxi,int size,bool isBST)
    {
        this->mini=mini;
        this->maxi=maxi;
        this->size=size;
        this->isBST=isBST;
    }
    info(){};
};



// solve
info solve(node*root,int &maxsize)
{
    // base case
    if(root==NULL)
    {
        return info{INT_MAX, INT_MIN, 0, true};
    }

    info left=solve(root->left,maxsize);
    info right=solve(root->right,maxsize);

    info currNode;

    currNode.size=left.size+right.size+1;          //size bta raha hai
    currNode.maxi=max(root->data,right.maxi);      //maxi bta raha hai
    currNode.mini=min(root->data,left.mini);       //mini bta raha hai

    // ab mai bta raha hun ki isBST hai or nahi
    if(left.isBST && right.isBST && (root->data>left.maxi && root->data<right.mini))
    {
        currNode.isBST=true;       // to currNode isBST hai
    }
    else{       //nahi toh currNode is BST nahi hai
        currNode.isBST=false;
    }

    // Answer ko update kar do
    if(currNode.isBST)
    {
        maxsize=max(maxsize,currNode.size);
    }

    return currNode;
}


// LargestBSTInBinaryTree
int LargestBSTInBinaryTree(node*root)
{
    int maxsize=0;

    solve(root,maxsize);

    return maxsize;
} 



int main()
{
    node*root=NULL;

    // LeveleOrderTraversal
    cout<<"The level Order Traversal is :"<<endl;
    LevelOrderTraversal(root);


    // find the Largest BST in a Binary Tree
    int result=LargestBSTInBinaryTree(root);

    return 0;
}


//  Is code mai dikat hai thoda sa nahi toh sare logic sahi hai code print ho raha hai. 
// But dikh nahi raha hai , thoda sa syntax error bta raha hai, next time fix kar lena 