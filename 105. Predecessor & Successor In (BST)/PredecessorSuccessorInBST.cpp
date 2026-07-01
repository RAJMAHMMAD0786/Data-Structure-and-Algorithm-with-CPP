// write a cpp program and find the predecessor and successor in Binary Search Tree(BST)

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



// getPredSuccInBST
pair<int,int>getPredSuccInBST(node*root,int key)
{
    // find key
    node*temp=root;
    int pred=-1;
    int succ=-1;

    while(temp->data!=key)
    {
        if(key<temp->data)
        {
            // left part mao jao
            succ=temp->data;
            temp=temp->left;
        }
        else{
            // right part mai jao
            pred=temp->data;
            temp=temp->right;
        }
    }

    // predecessor  ---> left subtree ke max value hota hai
    node*LeftTree=temp->left;
    while(LeftTree!=NULL)
    {
        pred=LeftTree->data;
        LeftTree=LeftTree->right;
    }

    // successor  ---> right subtree ke min value hota hai
    node*RightTree=temp->right;
    while(RightTree!=NULL)
    {
        succ=RightTree->data;
        RightTree=RightTree->left;
    }

    // pair<int,int>ans=make_pair(pred,succ);
    return {pred,succ};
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

    // Find the Predecessor and successor in BST
    int key;
    cout<<"Enter the value of Key You want to find the Predecessor and successor in BST :"<<endl;
    cin>>key;

    pair<int,int>Result=getPredSuccInBST(root,key);

    cout<<"Predecessor is :"<<key<<"---> "<<Result.first<<endl;
    cout<<"Successor is :"<<key<<"---> "<<Result.second<<endl;
    
    return 0;
}