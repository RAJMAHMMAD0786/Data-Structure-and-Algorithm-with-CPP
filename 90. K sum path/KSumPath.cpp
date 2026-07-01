// write a cpp program and Printing the K sum path In Binary Tree

// K sum path ---> ka matalab hai ki kitana path ka sum K ke equal hai 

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
void solve(node*root,int K,int &count,vector<int>path)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    // root ko push kar rahe hai path mai
    path.push_back(root->data);

    // recurssive call left & right
    solve(root->left,K,count,path);
    solve(root->right,K,count,path);

    // check for K sum 
    int size=path.size();
    int sum=0;
    for(int i=size-1;i>=0;i--)
    {
        sum=sum+path[i];
        // compair kar lo
        if(sum==K)
        {
            count++;
        }
    }
    path.pop_back();
}


// getKSumPath
int getKSumPath(node*root,int K)
{
    vector<int>path;
    int count=0;

    solve(root,K,count,path);

    return count;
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

    // Printing the K sum path 
    int K;
    cout<<"Enter the value of the K , Jisako aap path se compair karna chahte ho :"<<endl;
    cin>>K;

    int KSumPath=getKSumPath(root,K);
    cout<<"The Sum of the K Sum Path is :"<<KSumPath<<endl;
  
    return 0;
}