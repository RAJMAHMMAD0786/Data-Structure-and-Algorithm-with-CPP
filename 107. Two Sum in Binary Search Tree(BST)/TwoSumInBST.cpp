// write a cpp program and Printing the Two Sum In Binary Search Tree(BST)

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



// InOrder(LNR)
void InOrder(node*root,vector<int>&InOVal)
{
    // Base case
    if(root==NULL)
    return ;

    InOrder(root->left,InOVal);
    InOVal.push_back(root->data);
    InOrder(root->right,InOVal);

}



// getTwoSumInBST
bool getTwoSumInBST(node*root,int target)
{
    vector<int>InOrderVal;

    // Store InOrder Value in Sorted Order
    InOrder(root,InOrderVal);                    //fun call

    // Use two pointer for check the Two(pair) is present or not 
    int i=0;                         //ye first element pe hai
    int j=InOrderVal.size()-1;      //ye last element pe hai

    while(i<j)
    {
        int sum=InOrderVal[i]+InOrderVal[j];

        if(sum==target)
        {
            return true;
        }
        else if(sum>target)
        {
            j--;
        }
        else{
            i++;
        }
    }
    return false;
}


int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 10 6 12 2 8 11 15 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    //  Two Sum In BST
    int target;
    cout<<"Enter the value of target you want to check the Pair of sum is present or not :"<<endl;
    cin>>target;

    bool TwoSumInBST=getTwoSumInBST(root,target);

    if(TwoSumInBST)
    {
        cout<<"Two(Pair) of sum is present :"<<endl;
    }
    else{
        cout<<"Two(pair) of sum is Not present :"<<endl;
    }

    return 0;
}