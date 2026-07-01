// write a cpp program and Delete In Binary Search Tree (BST)

#include<iostream>
#include<queue>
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


// MinValueInBST
node*getMinValueInBST(node*root)
{
    node*temp=root;

    while(temp->left!=NULL)
    {
        temp=temp->left;
    }
    // yeha pe aane ka matalab hai ki aap left ke last mai pahush gya hai
    return temp;
}



// DeletionFromBST
node*DeletionFromBST(node*root,int val)
{
    // Base case
    if(root==NULL)
    {
        return root;
    }

    if(root->data==val)
    {
        // 0 child 
        if(root->left==NULL && root->right==NULL)
        {
            delete root;
            return NULL;
        }

        // 1 child 

        // left
        if(root->left!=NULL && root->right==NULL)
        {
            node*temp=root->left;
            delete root;
            return temp;
        }
        
        // right
        if(root->left==NULL && root->right!=NULL)
        {
            node*temp=root->right;
            delete root;
            return temp;
        }

        // 2 child
        // 1. left part ke max value ko la do jisako delete kar rahe ho usake palce pe 
        // 2. right part ke min value ko la do jisako delete kar rahe ho usake palce pe 

        if(root->left!=NULL && root->right!=NULL)
        {
            int min=getMinValueInBST(root->right)->data;        // fun call  
            root->data=min;
            root->right=DeletionFromBST(root->right,min);       // R . call 
            return root;
        }

    }
    else if(val<root->data)
    {
        // Left part mai jao
        root->left=DeletionFromBST(root->left,val);
        return root;
    }
    else{
        // right part mai jao
        root->right=DeletionFromBST(root->right,val);
        return root;
    }
}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 50 20 70 10 30 90 110 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    // minimum value 
    node* MinValueInBST=getMinValueInBST(root);
    cout<<"The Min value in BST is :"<<MinValueInBST->data<<endl;

    // Deletion In BST
    int val;
    cout<<"Enter a value you want to delete From Binary Search Tree (BST)  :"<<endl;
    cin>>val;
    DeletionFromBST(root,val);


    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);
    
    return 0;
}