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


// Zig Zag Traversal 
vector<int>getZigZagTraversal(node*root)
{
    vector<int>result;

    // Base case
    if(root==NULL)
    {
        return result;
    }

    queue<node*>q;
    q.push(root);

    bool leftToright=true;

    while(!q.empty())
    {
        int size=q.size();
        vector<int>ans(size);

        for(int i=0;i<size;i++)
        {
            node*frontnode=q.front();
            q.pop();

            // normal 
            int index=leftToright ? i:size-i-1;
            ans[index]=frontnode->data;

            if(frontnode->left)
            {
                q.push(frontnode->left);
            }
             if(frontnode->right)
            {
                q.push(frontnode->right);
            }
        }
        // direction change kar do ab
        leftToright=!leftToright;
        
        for(auto i:ans)
        {
            result.push_back(i);
        }
    }
    return result;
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

    // Zig Zag Traversa 
    vector<int>ZigZagTraversal=getZigZagTraversal(root);
    cout<<"The Zig Zag Traversal is :"<<" ";
    for(int x:ZigZagTraversal)
    cout<<x<<" ";
    cout<<endl;
    
    return 0;
}