// write a cpp program and make a BST From PreOrder
#include<iostream>
#include<queue>
#include<vector>
#include <climits>
using namespace std;


// calss node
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



// InsertInBST
node*InsertInBST(node*root,int data)
{
    // Base case
    if(root==NULL)
    {
        root=new node(data);
        return root;
    }

    if(data>root->data)
    {
        // right part main insert karna hoga 
        root->right=InsertInBST(root->right,data);
    }
    else{
        // left part main insert karna hoga 
        root->left=InsertInBST(root->left,data);
    }

    return root;
}


// TakeInput
void TakeInput(node*&root)
{
    int data;
    cin>>data;

    while(data!=-1)
    {
        root=InsertInBST(root,data);             //data ko inseret karne ke liye call mara gya hai
        cin>>data;
    }
}



// PreOrder(NLR)
void PreOrder(node*root , vector<int> &pre)
{
    // Base case
    if(root==NULL)
    return ;

    cout<<root->data<<" ";
    pre.push_back(root->data);

    PreOrder(root->left,pre);
    PreOrder(root->right,pre);
}



// solve
node*solve(vector<int>&pre,int mini,int maxi,int &index)
{
    // Base case
    if(index>=pre.size())
    return NULL;

    if(pre[index] < mini || pre[index] > maxi)    //Inake bich mai lie nahi kar raha hai
    {
        return NULL;
    }

    node*root=new node(pre[index++]);      //updated index ja raha hai

    // R Call for left and right 
    root->left=solve(pre,mini,root->data,index);
    root->right=solve(pre,root->data,maxi,index);

    return root;
}



// PreOrderToBST
node*PreOrderToBST(vector<int> &pre)
{
    int mini=INT_MIN;
    int maxi=INT_MAX;

    int index=0;

    return solve(pre,mini,maxi,index);

}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 20 10 5 15 13 35 30 42 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);


    // PreOrder se BST banana hai 

    // preorder vector create karo
    vector<int> pre;

    cout<<"Printing the PreOrder Is :"<<endl;
    PreOrder(root,pre);                            // vector fill ho gaya

    cout<<endl<<"Creating BST form PreOrder... :"<<endl;
    node*newRoot=PreOrderToBST(pre);               // ab vector pass kar rahe ho jisame store kiya tha value ko

    cout<<endl<<"New BST (Level Order) is :"<<endl;
    LevelOrderTraversal(newRoot);
    
    return 0;
}