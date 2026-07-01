// write a cpp program and given two traversal InOrder and PreOrder Then Conver In PostOrder and Printing the PostOrder O(N)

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


// findpossition   o(n)
void CreateMapping(int InOrder[],map<int,int>&nodeToIndex,int n)
{
    for(int i=0;i<n;i++)
    {
        nodeToIndex[InOrder[i]]=i;
    }
}


// solve o(n)
node*solve(int InOrder[],int PreOrder[],int &PreOrderIndex,int inorderStar,int inorderEnd,int n,
            map<int,int>&nodeToIndex)
{
    // Base case
    if(PreOrderIndex>=n || inorderStar>inorderEnd)
    {
        return NULL;
    }

    // sabse pahele preorder mai se first element ko nikalenge 
    int element=PreOrder[PreOrderIndex++];
    node*root=new node(element);      //jo mai element nikala hun usako root bna diya hun
    int possition=nodeToIndex[element];      //find index element in inorder

    // Recurssive call,left and right 
    root->left=solve(InOrder,PreOrder,PreOrderIndex,inorderStar,possition-1,n,nodeToIndex);
    root->right=solve(InOrder,PreOrder,PreOrderIndex,possition+1,inorderEnd,n,nodeToIndex);

    return root;
}


// BuildPostOrderTraversal
node*BuildPostOrderTraversal(int InOrder[],int PreOrder[],int n)
{
    int PreOrderIndex=0;

    map<int,int>nodeToIndex;
    CreateMapping(InOrder,nodeToIndex,n);           // create nodes to index mapping 

    node*ans=solve(InOrder,PreOrder,PreOrderIndex,0,n-1,n,nodeToIndex);
    return ans;
}


// PrintPostOrderTraversal
void PrintPostOrderTraversal(node*root)
{
    if(root==NULL)
    {
        return ;
    }
    
    // PostOrder Traversak ka used kar raha hun (LRN)
    PrintPostOrderTraversal(root->left);
    PrintPostOrderTraversal(root->right);
    cout<<root->data<<" ";
}




int main()
{
    node*root=NULL;
 

    // PostOrder ke liye 
    int n;
    cout<<"Enter The Number of node :"<<endl;
    cin>>n;

    int InOrder[100];
    int PreOrder[100];

    cout<<"Enter InOrder Traversal is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>InOrder[i];
    }

    cout<<"Enter PreOrder Traversal is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>PreOrder[i];
    }

    // PostOrder Traversal 
    cout<<"PostOrder Traversal is :"<<endl;
    root=BuildPostOrderTraversal(InOrder,PreOrder,n);
    
    PrintPostOrderTraversal(root);


    return 0;
}