// write a cpp program and printing the Right View in Binary Tree


#include<iostream>
#include<queue>
#include<map>
#include<vector>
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


// solve
void solve(node*root,vector<int>&ans,int level)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    if(level==ans.size())
    {
        ans.push_back(root->data);
    }

    // Heare this is a basic diffrenet between LeftView and RightView
    solve(root->right,ans,level+1);           //Recurssion call for right subtree
    solve(root->left,ans,level+1);            //Recurssion call for left subtree
}


// getLeftView
vector<int>getRightView(node*root)
{
    vector<int>ans;

    // fuction calling 
    solve(root,ans,0);               //0-> level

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

    // Left View 
    vector<int>RightView=getRightView(root);

    cout<<"The Right view is In Binary Tree is :"<<endl;
    for(int x:RightView)
    cout<<x<<" ";
    cout<<endl;

    return 0;
}