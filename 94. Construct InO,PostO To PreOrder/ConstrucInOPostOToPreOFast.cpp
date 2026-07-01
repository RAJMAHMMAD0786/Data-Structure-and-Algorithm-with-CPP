// write a cpp program and given two traversal InOrder and PreOrder Then Conver In PostOrder and Printing the PostOrder O(nlogn)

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


// findpossition   o(logn)
void CreateMapping(int InOrder[],map<int,int>&nodeToIndex,int n)
{
    for(int i=0;i<n;i++)
    {
        nodeToIndex[InOrder[i]]=i;
    }
}


// solve o(n)
node*solve(int InOrder[],int PostOrder[],int &PostOrderIndex,int inorderStar,int inorderEnd,int n,
            map<int,int>&nodeToIndex)
{
    // Base case
    if(PostOrderIndex < 0 || inorderStar>inorderEnd)
    {
        return NULL;
    }

    // sabse pahele preorder mai se first element ko nikalenge 
    int element=PostOrder[PostOrderIndex--];
    node*root=new node(element);      //jo mai element nikala hun usako root bna diya hun
    int possition=nodeToIndex[element];      //find index element in inorder

    // Recurssive call,left and right , yeha pe pahele root->right ko call kiya ja raha hai Dheyan de 
    root->right=solve(InOrder,PostOrder,PostOrderIndex,possition+1,inorderEnd,n,nodeToIndex);
    root->left=solve(InOrder,PostOrder,PostOrderIndex,inorderStar,possition-1,n,nodeToIndex);

    return root;
}


// BuildPostOrderTraversal
node*BuildPreOrderTraversal(int InOrder[],int PostOrder[],int n)
{
    int PostOrderIndex=n-1;      //last pe khada hai 

    map<int,int>nodeToIndex;
    CreateMapping(InOrder,nodeToIndex,n);           // create nodes to index mapping 

    node*ans=solve(InOrder,PostOrder,PostOrderIndex,0,n-1,n,nodeToIndex);
    return ans;
}


// PrintPostOrderTraversal
void PrintPreOrderTraversal(node*root)
{
    if(root==NULL)
    {
        return ;
    }
    
    // PreOrder Traversak ka used kar raha hun (NLR)
    cout<<root->data<<" ";
    PrintPreOrderTraversal(root->left);
    PrintPreOrderTraversal(root->right);
}


int main()
{
    node*root=NULL;
 

    // PostOrder ke liye 
    int n;
    cout<<"Enter The Number of node :"<<endl;
    cin>>n;

    int InOrder[100];
    int PostOrder[100];

    cout<<"Enter InOrder Traversal is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>InOrder[i];
    }

    cout<<"Enter PostOrder Traversal is :"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>PostOrder[i];
    }

    // PreOrder Traversal 
    cout<<"PreOrder Traversal is :"<<endl;
    root=BuildPreOrderTraversal(InOrder,PostOrder,n);
    
    // Printing the PreOrder Traversal 
    PrintPreOrderTraversal(root);

    return 0;
}