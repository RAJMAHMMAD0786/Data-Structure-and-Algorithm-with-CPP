// write a cpp program and Printing the morris traversal
#include<iostream>
#include<queue>
#include<map>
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


// getMorrisTraversal (InOrder)
node*getMorrisTraversal(node*root)
{
    node*curr=root;

    cout<<"Morris Traversal(InOrder) is :"<<endl;

    while(curr!=NULL)
    {
        if(curr->left==NULL)    //curr ka left not exists 
        {
            cout<<curr->data<<" ";
            curr=curr->right;
        }
        else{
            node* pred = curr->left;

            // find rightmost node in left subtree or link to current
            while(pred->right!=NULL && pred->right!=curr)
            {
                pred = pred->right;
            }

            // make temporary link
            if(pred->right==NULL)
            {
                pred->right=curr;
                curr=curr->left;
            }
            else{                 // remove link
                pred->right=NULL;
                cout<<curr->data<<" ";
                curr=curr->right;
            }
        }
    }
    cout<<endl;
}


int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 7 -1 -1 5 -1 -1 3 -1 6 -1 -1 
    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);

   getMorrisTraversal(root);
  
    return 0;
}