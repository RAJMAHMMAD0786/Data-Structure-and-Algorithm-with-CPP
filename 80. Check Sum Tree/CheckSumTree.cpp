// write a cpp program and Check Sum Tree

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


// getCheckSumTreeFast
pair<bool,int>getCheckSumTreeFast(node*root)
{
    // Base case
    if(root==NULL)
    {
        pair<bool,int>p=make_pair(true,0);
        return p;
    }
    // leaf node
    if(root->left==NULL && root->right==NULL)
    {
        pair<bool,int>p=make_pair(true,root->data);
        return p;
    }

    pair<bool,int>leftAns=getCheckSumTreeFast(root->left);
    pair<bool,int>rightAns=getCheckSumTreeFast(root->right);

    // true le rahe hai
    bool IsLeftSumTree=leftAns.first;
    bool IsRightSumTree=rightAns.first;

    // data le rahe hai
    int leftsum=leftAns.second;            //root->data de raha hai
    int rightsum=rightAns.second;

    // condition mai store kar rahe hai ki root->data ke equal hai ki nahi left and right ka sum
    bool condition=root->data==leftsum+rightsum;

    pair<bool,int>ans;
    if(IsLeftSumTree && IsRightSumTree && condition)
    {
        ans.first=true;
        ans.second=root->data+leftsum+rightsum;
    }
    else{
        ans.first=false;
    }
    return ans;
}


// Check Sum tree
bool getCheckSumTree(node*root)
{
    return getCheckSumTreeFast(root).first;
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

    // Check Sum Tree
    bool CheckSumTree=getCheckSumTree(root);

    if(CheckSumTree)
    {
        cout<<"The sum of the left and right subtree is equal to the root node :"<<endl;
    }
    else{
        cout<<"The sum of the left and right subtree is not equal to the root node :"<<endl;
    }
    
    return 0;
}