// write a cpp program and Find The LCA(Lowest Common Anccestor) In Binary Search Tree(BST)

#include<iostream>
#include<queue>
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



// getLCAInBST
node*getLCAInBST(node*root,int n1,int n2)
{
    node*temp=root;
    
    while(temp!=NULL)
    {
        if(root->data < n1 && root->data < n2)
        {
            // right part mai jao
            temp=temp->right;
        }
        else if(root->data> n1 && root->data> n2)
        {
            // left part mai jao
            temp=temp->left;
        }
        else{
            return root;
        }
    }
}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST) or Isert in BST"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 4 2 5 1 3 -1 

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    // Find the LCA In BST
    int n1;
    cout<<"Enter the value of node1 is :"<<endl;
    cin>>n1;

    int n2;
    cout<<"Enter the value of node2 is :"<<endl;
    cin>>n2;

    node* LCAInBST=getLCAInBST(root,n1,n2);

    cout<<"The Lowest common Anccestor(LCA) of n1 and n2 is :"<<LCAInBST->data<<endl;

    return 0;
}