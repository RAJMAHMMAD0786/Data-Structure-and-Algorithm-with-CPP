// write a cpp program and Flatten BST To A Sorted List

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
node* FlattenBSTToASortedList(node*root)
{
    vector<int>InOrderVal;

    //step 1-> Store InOrder Value in Sorted Order
    InOrder(root,InOrderVal);                    //fun call
    int n=InOrderVal.size();

    node*newRoot=new node(InOrderVal[0]);

    node*curr=newRoot;           //curr=0 pe hai

    // step 2->
    for(int i=1;i<n;i++)
    {
        node*temp=new node(InOrderVal[i]);     //temp=1 pe hai

        curr->left=NULL;
        curr->right=temp;
        curr=temp;
    }

    // step 3-> Last element ke left and right dono ko null se point kar do
    curr->left=NULL;
    curr->right=NULL;

    return newRoot;
}



// printFlatten
void printFlatten(node*root)
{
    node*temp=root;

    while(temp!=NULL)
    {
        cout<<temp->data<<" -> "<<" ";
        temp=temp->right;
    }cout<<endl;
}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 4 2 6 1 3 5 7 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    // Flatten BST To A Sorted List
    node*result=FlattenBSTToASortedList(root);

    cout<<"The Flatten BST To A Sorted List is :"<<endl;
    printFlatten(result);

    return 0;
}