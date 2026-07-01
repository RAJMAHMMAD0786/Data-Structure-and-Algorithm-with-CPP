// write a cpp program and Find the Height of the Binary Tree

#include<iostream>
#include<queue>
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


// Determine two tree are Identical or not 
bool getIdentical(node*root1,node*root2)
{
    // Base case
    if(root1==NULL && root2==NULL)
    {
        return true;
    }
    if(root1==NULL && root2!=NULL)
    {
        return false;
    }
    if(root1!=NULL && root2==NULL)
    {
        return false;
    }

    bool left=getIdentical(root1->left,root2->left);
    bool right=getIdentical(root1->right,root2->right);

    bool value=root1->data==root2->data;

    if(left && right && value)
    {
        return true;
    }
    else{
        return false;
    }
}


int main()
{
    node*root1=NULL;
    node*root2=NULL;
 
    // BuildTree 
    root1=BuildTree(root1);
    root2=BuildTree(root2);

    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 8 9 -1 -1 -1
    // LevelOrderTraversal

    cout<<"Printing the level order traversal of tree1:"<<endl;
    LevelOrderTraversal(root1);

    cout<<"Printing the level order traversal of tree2:"<<endl;
    LevelOrderTraversal(root2);

    // Identical tree
    bool Identical=getIdentical(root1,root2);

    if(Identical)
    {
        cout<<"Two Tree are Identical :"<<endl;
    }
    else{
        cout<<"Two Tree are Not Identical :"<<endl;
    }
   
    return 0;
}