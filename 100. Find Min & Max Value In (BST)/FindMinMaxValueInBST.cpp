// write a cpp program and find the min and max value in Binary Search Tree (BST)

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


// MaxValueInBST
node*getMaxValueInBST(node*root)
{
    node*temp=root;

    while(temp->right!=NULL)
    {
        temp=temp->right;
    }
    // yeha pe aane ka matalab hai ki aap right ke last mai pahush gya hai
    return temp;
}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST)"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 50 20 70 10 30 90 110 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    // minimum value 
    node* MinValueInBST=getMinValueInBST(root);
    cout<<"The Min value in BST is :"<<MinValueInBST->data<<endl;

    // Maximum value 
    node* MaxValueInBST=getMaxValueInBST(root);
    cout<<"The Max value in BST is :"<<MaxValueInBST->data<<endl;
    
    return 0;
}