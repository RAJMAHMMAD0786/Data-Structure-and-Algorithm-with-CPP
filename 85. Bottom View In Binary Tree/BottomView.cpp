// write a cpp program and printing the Bottom View In Binary Tree


#include<iostream>
#include<queue>
#include<map>
#include<vector>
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


// getBottomView
vector<int>getBottomView(node*root)
{
    vector<int>ans;

    // Base case
    if(root==NULL)
    {
        return ans;
    }

    map<int,int>topnode;
    queue<pair<node*,int> > q;
    q.push(make_pair(root,0));

    while(!q.empty())
    {
        pair<node*,int> temp=q.front();
        q.pop();

        node*frontnode=temp.first;
        int hd=temp.second;

        // yeha hi changing huaa hai Top View wale code ke logic main
        topnode[hd]=frontnode->data;

        if(frontnode->left)
        {
            q.push(make_pair(frontnode->left,hd-1));
        }

        if(frontnode->right)
        {
            q.push(make_pair(frontnode->right,hd+1));
        }
    }

    for(auto i:topnode)
    {
        ans.push_back(i.second);
    }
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

    // Boundary Traversal
    vector<int>BottomView=getBottomView(root);
    
    cout<<"Bottom View in Binary Tree is :"<<endl;
    for(int x:BottomView)
    cout<<x<<" ";
    cout<<endl;

    return 0;
}