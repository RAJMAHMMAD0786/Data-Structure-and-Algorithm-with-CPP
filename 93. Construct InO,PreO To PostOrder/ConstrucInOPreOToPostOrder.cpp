// write a cpp program and given two traversal InOrder and PreOrder Then Conver In PostOrder and Printing the PostOrder O(N*N)

#include<iostream>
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


// findpossitionINInorder   o(n)
int findpossitionINInorder(int in[],int element,int n)
{
    for(int i=0;i<n;i++)
    {
        // check condition for finding the element possition 
        if(in[i]==element)
        {
            return i;
        }
    }
    return -1;
}


// solve o(n)
node*solve(int in[],int pre[],int &PreOrderIndex,int inorderStar,int inorderEnd,int n)
{
    // Base case
    if(PreOrderIndex>=n || inorderStar>inorderEnd)
    {
        return NULL;
    }

    // sabse pahele preorder mai se first element ko nikalenge 
    int element=pre[PreOrderIndex++];
    node*root=new node(element);      //jo mai element nikala hun usako root bna diya hun
    int possition=findpossitionINInorder(in,element,n);    //find kiya element ka possition in Inorder mai 

    // Recurssive call,left and right 
    root->left=solve(in,pre,PreOrderIndex,inorderStar,possition-1,n);
    root->right=solve(in,pre,PreOrderIndex,possition+1,inorderEnd,n);

    return root;
}


// BuildPostOrderTraversal
node*BuildPostOrderTraversal(int InOrder[],int PreOrder[],int n)
{
    int PreOrderIndex=0;
    node*ans=solve(InOrder,PreOrder,PreOrderIndex,0,n-1,n);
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
    
    // Print karne ke liye call kiya gya hai
    PrintPostOrderTraversal(root);

    return 0;
}