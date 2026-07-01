// write a cpp program and printing the MaxSum of the Non-Adjency node In Binary Tree 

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


// solve
pair<int,int>solve(node*root)
{
    // Base case
    if(root==NULL)
    {
        pair<int,int>p=make_pair(0,0);
        return p;
    }

    // Recurssive call left and right 
    pair<int,int>left=solve(root->left);
    pair<int,int>right=solve(root->right);

    pair<int,int>result;

    // Isaka matalab hai ki aap curr ko include kar raha hai
    result.first=root->data+left.second+right.second;

    // Isaka matalab hai ki app curr ko exclude kar rahe hai 
    result.second=max(left.first,left.second)+max(right.first,right.second);

    return result;
}


// getMaxSumOfNonAdj
int getMaxSumOfNonAdj(node*root)
{
    pair<int,int>ans=solve(root);
    
    return max(ans.first,ans.second);    //yeha pe max nikala ja raha hai 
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

    // Printint the MaxSum of the Non-Adjency node 

    int MaxSumOfNonAdj=getMaxSumOfNonAdj(root);
    cout<<"The MaxSum of the Non-Adjency node is :"<<MaxSumOfNonAdj<<endl;

    return 0;
}


// App Tree ka data apne se bna kar enter kare and check kare and print kare jo bhi karna hai 