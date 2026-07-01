// write a cpp program and Search In Binary Search Tree (BST)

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



// SearchInBST
bool SearchInBST(node*root,int x)
{
    // Base case
    if(root==NULL)
    {
        return false;
    }

    if(root->data==x)
    {
        return true;
    }

    if(x<root->data)
    {
        // left part mai search karo
        return SearchInBST(root->left,x);
    }
    else{
        // right part mai search karo
        return SearchInBST(root->right,x);
    }

    return false;
}



int main()
{
    node*root=NULL;

    cout<<"Enter a data to create a Binary Search Tree (BST)"<<endl; 
    TakeInput(root);     //input lene ke liye call mara gya hai
    // 10 8 21 7 27 5 4 3 -1

    // LeveleOrderTraversal
    cout<<"Printing the BST :"<<endl;
    LevelOrderTraversal(root);

    int x;
    cout<<"Enter a data You want to search In Binary Search Tree (BST) :"<<endl;
    cin>>x;

    bool ans=SearchInBST(root,x);

    if(ans)
    {
        cout<<"The x is Present in BST :"<<endl;
    }
    else{
        cout<<"The x is Not Present in BST :"<<endl;
    }
    
    return 0;
}