// write a cpp program and check the given tree is balce or not O(N)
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


// check Given Binary Tree is BalanceTree or not 
pair<bool,int>BalanceTreeFast(node*root)
{
    // Base case
    if(root==NULL)
    {
        pair<bool,int>p=make_pair(true,0);
        return p;
    }

    pair<bool,int>left=BalanceTreeFast(root->left);        //Recurssive call
    pair<bool,int>right=BalanceTreeFast(root->right);        //Recurssive call

    bool leftAns=left.first;
    bool rightAns=right.first;

    // node ka diffrent more then one hona chahiye 
    bool diffrent=abs(left.second-right.second<=1);

    pair<bool,int>ans;
    ans.second=max(left.second,right.second)+1;

    if(leftAns && rightAns && diffrent)
    {
        ans.first=true;
    }
    else{
        ans.first=false;
    }
    return ans;
}


// IsBalanceTree
bool IsBalanceTree(node*root)
{
    return BalanceTreeFast(root).first;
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
    
    // Check Balance Tree
    if(IsBalanceTree(root))
    {
        cout<<"The given Binary Tree is Balance :"<<endl;
    }
    else{
        cout<<"The given Binary Tree is Not Balance :"<<endl;
    }

    return 0;
}