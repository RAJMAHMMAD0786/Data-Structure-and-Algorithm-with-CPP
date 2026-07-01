// write a cpp program and Implement the Binary Search Tree (BST)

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


// InOrder(LNR)
void InOrder(node*root)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    InOrder(root->left);         //L
    cout<<root->data<<" ";         //N
    InOrder(root->right);         //R
}


// PreOrder(NLR)
void PreOrder(node*root)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    cout<<root->data<<" ";         //N
    PreOrder(root->left);         //L
    PreOrder(root->right);         //R
}


// PostOrder(LRN)
void PostOrder(node*root)
{
    // Base case
    if(root==NULL)
    {
        return ;
    }

    PostOrder(root->left);         //L
    PostOrder(root->right);         //R
    cout<<root->data<<" ";         //N
}



// InsertInBST
node*InsertInBST(node*root,int data)
{
    // Base case
    if(root==NULL)
    {
        root=new node(data);     // jo data aa raha hai usako as a root bna do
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



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST)"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 10 8 21 7 27 5 4 3 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    // InOrder
    cout<<endl<<"Printing InOrder Traversal is :"<<endl;
    InOrder(root);
    
    // PreOrder
    cout<<endl<<"Printing PreOrder Traversal is :"<<endl;
    PreOrder(root);

    // PostOrder
    cout<<endl<<"Printing PostOrder Traversal is :"<<endl;
    PostOrder(root);

    return 0;
}

