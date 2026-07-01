// write a cpp program and Finding the Kth Anccestor In Binary Tree

// Kth Anccestor ---> ka matalab hai ki kitana anccestor hai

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
node*solve(node*root,int &K,int nodetarget)
{
    // Base case
    if(root==NULL)
    {
        return NULL;
    }

    //nodetarget ko mai search kar raha hun
    if(root->data==nodetarget)        //jis nodetarget ko mai search kar raha hu vo mil jaye toh return kar do 
    {
        return root;
    }

    // Recurssive call left and right ke liye 
    node* leftAns=solve(root->left,K,nodetarget);
    node* rightAns=solve(root->right,K,nodetarget);

    // wapase jate time 
    if(leftAns!=NULL && rightAns==NULL)
    {
        K--;
        if(K<=0)
        {
            // answer look karne ke liye
            K=INT_MAX;
            return root;
        }
        return leftAns;
    }

    if(leftAns==NULL && rightAns!=NULL)
    {
        K--;
        if(K<=0)
        {
            // answer look karne ke liye
            K=INT_MAX;
            return root;
        }
        return rightAns;
    }
    return NULL;
}


// getKthAncestor
int getKthAncestor(node*root,int K,int nodetarget)
{
    node*ans=solve(root,K,nodetarget);

    if(ans==NULL || ans->data==nodetarget)           //nodetarget ko mai search kar raha hun
    {
        return -1;
    }

    return ans->data;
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

    // Finding the Kth Anccestor In Binary Tree 
    int K;
    cout<<"Enter the value of the k : jisako Ancestor ka value mana jayega :"<<endl;
    cin>>K;        //agar k=2 isaka matalab hai ki 2 Ancestor hai 

    int nodetarget;      //jo bhi ham node ka value enter karenge waha se check karna start hoga Ancestor 
    cout<<"Enter the value for nodetarget : jaha se aap Ancestor find karoge :"<<endl;
    cin>>nodetarget;      

    int KthAncestor=getKthAncestor(root,K,nodetarget);
    cout<<"The Kth Ancestor Value is :"<<KthAncestor<<endl;
  
    return 0;
}