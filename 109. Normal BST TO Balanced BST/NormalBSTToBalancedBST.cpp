// write a cpp program and Make Normal BST TO Balanced BST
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



// InOrderToBST   ---> yeha pe InOrder Se BST banaya ja raha hai
node*InOrderToBST(int start,int end,vector<int>&InOrderVal)
{
    // Base case
    if(start>end)
    return NULL;

    // step 2-> find the mid 
    int mid=(start+end)/2;

    // step 3-> make Tree
    node*root=new node(InOrderVal[mid]);      // Isase aap root bana liye ho 

    // R Call for left and right
    root->left=InOrderToBST(start,mid-1,InOrderVal);
    root->right=InOrderToBST(mid+1,end,InOrderVal);

    return root;
}



// getTwoSumInBST
node* NormalBSTTOBalancedBST(node*root)
{
    vector<int>InOrderVal;

    //step 1-> Store InOrder Value in Sorted Order
    InOrder(root,InOrderVal);                    //fun call
    int n=InOrderVal.size();

    // fun call for finding the mid and make Tree
    return InOrderToBST(0,InOrderVal.size()-1,InOrderVal);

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

    // Normal BST TO Balanced BST
    node*result=NormalBSTTOBalancedBST(root);
    cout<<"Aapko InOrder Mil raha hai and Usase aap Tree  bna rahe ho Isape dheyan do :"<<endl<<endl;

    return 0;
}