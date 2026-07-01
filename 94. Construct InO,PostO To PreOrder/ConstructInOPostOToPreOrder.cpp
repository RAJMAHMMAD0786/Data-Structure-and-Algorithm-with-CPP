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
int findpossitionINInorder(int InOrder[],int element,int n)
{
    for(int i=0;i<n;i++)
    {
        // check condition for finding the element possition 
        if(InOrder[i]==element)
        {
            return i;
        }
    }
    return -1;
}


// solve o(n)
node*solve(int InOrder[],int PostOrder[],int &PostOrderIndex,int inorderStar,int inorderEnd,int n)
{
    // Base case
    if(PostOrderIndex < 0 || inorderStar>inorderEnd)
    {
        return NULL;
    }

    // sabse pahele preorder mai se first element ko nikalenge 
    int element=PostOrder[PostOrderIndex--];
    node*root=new node(element);      //jo mai element nikala hun usako root bna diya hun
    int possition=findpossitionINInorder(InOrder,element,n);    //find kiya element ka possition in Inorder mai 

    // Recurssive call,left and right 
    root->right=solve(InOrder,PostOrder,PostOrderIndex,possition+1,inorderEnd,n);
    root->left=solve(InOrder,PostOrder,PostOrderIndex,inorderStar,possition-1,n);

    return root;
}


// BuildPostOrderTraversal
node*BuildPreOrderTraversal(int InOrder[],int PostOrder[],int n)
{
    int PostOrderIndex=n-1;
    node*ans=solve(InOrder,PostOrder,PostOrderIndex,0,n-1,n);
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

    // PostOrder Traversal 
    cout<<"PostOrder Traversal is :"<<endl;
    root=BuildPreOrderTraversal(InOrder,PostOrder,n);
    
    // Print karne ke liye call kiya gya hai
    PrintPreOrderTraversal(root);

    return 0;
}