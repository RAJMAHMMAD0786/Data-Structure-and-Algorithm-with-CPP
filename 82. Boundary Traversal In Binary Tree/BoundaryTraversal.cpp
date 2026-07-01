// write a cpp program and perform the operation of Boundary Traversal In Binary Tree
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


// Traversal In left
void TraversalInleft(node*root,vector<int>&ans)
{
    // Base  case
    if((root==NULL) || (root->left==NULL && root->right==NULL))
    {
        return ;
    }

    // yeha aane ka matalab hai null nahi hai and leaf node bhi nahi hai 
    ans.push_back(root->data);

    if(root->left)
    {
        TraversalInleft(root->left,ans);
    }
    else{
        TraversalInleft(root->right,ans);
    }

}


// traversal for leaf node 
void traversalforleafnode(node*root,vector<int>&ans)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    // checking leaf node
    if(root->left==NULL && root->right==NULL)
    {
        ans.push_back(root->data);
        return ;
    }

    traversalforleafnode(root->left,ans);
    traversalforleafnode(root->right,ans);
}


// traversal in right 
void TraversalInright(node*root, vector<int>&ans)
{
    // Base case
    if((root==NULL) || (root->left==NULL && root->right==NULL))
    {
        return ;
    }

    if(root->right)
    {
        TraversalInright(root->right,ans);
    }
    else{
        TraversalInright(root->left,ans);
    }

    // wapas aate time 
    ans.push_back(root->data);
}


// Boundary Traversal 
vector<int>getBoundaryTraversal(node*root)
{
    vector<int>ans;

    if(root==NULL)
    {
        return ans;
    }

    ans.push_back(root->data);         //ans mai root ka data store kar liya gya hai

    // left part ko print or store karo
    TraversalInleft(root->left,ans);

    // Traverse leaf node 
    // left subtree 
    traversalforleafnode(root->left , ans);
    // right subtree
    traversalforleafnode(root->right , ans);

    // traversal in right 
    TraversalInright(root->right,ans);

    return ans;
}


int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 8 9 -1 -1 -1
    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);

    // Boundary Traversal
    vector<int>BoundaryTraversal=getBoundaryTraversal(root);
    
    cout<<"The Boundary Traversal is :"<<" ";
    for(int x:BoundaryTraversal)
    cout<<x<<" ";
    cout<<endl;

    return 0;
}