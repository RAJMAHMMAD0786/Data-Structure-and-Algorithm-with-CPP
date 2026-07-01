// write a cpp program and Find the Diameter of the Binary Tree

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


// getHeight
int getHeight(node*root)
{
    // Base case 
    if(root==NULL)               //yek case solve kar diye hai        
    {
        return 0;
    }

    // Baki recurssion solve kar raha hai
    int left=getHeight(root->left);           //Recurssive call
    int right=getHeight(root->right);          //Recurssive call

    int ans=max(left,right)+1;

    return ans;
}


// getDiameter
int getDiameter(node*root)
{
    // Base case
    if(root==NULL)
    {
        return 0;
    }

    int op1=getDiameter(root->left);
    int op2=getDiameter(root->right);

    int op3=getHeight(root->left)+getHeight(root->right)+1;

    int ans=max(op1,max(op2,op3));

    return ans;
}


int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 8 9 -1 -1 -1
    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);

    // Find Height of the Binary Tree
    int Height=getHeight(root);
    cout<<"The Height of the Binary Tree is :"<<Height<<endl;

    //Find the Diameter of the Binary Tree
    int Diameter=getDiameter(root);
    cout<<"The Diameter of the Binary Tree is :"<<Diameter<<endl;

    return 0;
}