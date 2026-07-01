// write a cpp program and Build or Create Binary Tree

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



// LevelOrderTraversal
void LevelOrderTraversal(node* &root)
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


// BuildFromLeveleOrderTravarsal
void BuildFromLeveleOrderTravarsal(node* &root)
{
    queue<node*>q;

    int data;
    cout<<"Enter the data for root :"<<endl;
    cin>>data;

    root=new node(data);

    q.push(root);

    while(!q.empty())
    {
        node*temp=q.front();
        q.pop();

        cout<<"Enter for left node :"<<temp->data<<endl;
        int leftdata;
        cin>>leftdata;

        if(leftdata!=-1)
        {
            temp->left=new node(leftdata);
            q.push(temp->left);
        }

        cout<<"Enter for right node :"<<temp->data<<endl;
        int rightdata;
        cin>>rightdata;

        if(rightdata!=-1)
        {
            temp->right=new node(rightdata);
            q.push(temp->right);
        }
    }
}


int main()
{
    node*root=NULL;

    BuildFromLeveleOrderTravarsal(root);
    LevelOrderTraversal(root);
   

    // 1 2 3 4 5 6 -1 -1 -1 -1 -1 -1 -1

    return 0;
}