// write a cpp program and sum of the longest path from root to leaf node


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


// solve the sum of the longest path from root to leaf node 
void solve(node*root,int len ,int &maxlen,int sum, int &maxsum)
{
    // Base case
    if(root==NULL)
    {
        if(len>maxlen)
        {
            maxlen=len;
            maxsum=sum;
        }
        else if(len==maxlen)
        {
            maxsum=max(sum,maxsum);           //maxsum ke andar sum and maxsum mai jo bada hai usako de do 
        }
        return ;
    }

    // logic
    sum=sum+root->data;

    // recurssion call left & right
    solve(root->left,len+1,maxlen,sum,maxsum);
    solve(root->right,len+1,maxlen,sum,maxsum);
}


// getSumofLongestPathFromrootToLeaf
int getSumofLongestPathFromrootToLeaf(node*root)
{
    int len=0;
    int maxlen=0;

    int sum=0;
    int maxsum=INT_MIN;

    solve(root,len,maxlen,sum,maxsum);             //fun call

    return maxsum;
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

    // sum of the longest path from root to leaf node  
    int SumofLongestPathFromrootToLeaf=getSumofLongestPathFromrootToLeaf(root);
    cout<<"The sum of the longest path from root to leaf node is :"<<SumofLongestPathFromrootToLeaf<<endl;

  
    return 0;
}