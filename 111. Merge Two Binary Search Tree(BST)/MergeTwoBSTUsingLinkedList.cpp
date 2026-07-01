// write a cpp program and Merge Two Binary Search Tree (BST)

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



//step 1-> converBSTintoSortedDLL 
void converBSTintoSortedDLL(node*root,node* &head)
{
    // Base case
    if(root==NULL)
    return ;

    // convert right subtree into L L , Recurssive call
    converBSTintoSortedDLL(root->right,head);

    root->right=head;
    if(head!=NULL)
    {
        head->left=root;
    }
    head=root;

    // convert left subtree into L L , Recurssive call
    converBSTintoSortedDLL(root->left,head);
}



//step 2-> mergeTwoSortedDLL
node*mergeTwoSortedDLL(node*head1,node*head2)
{
    node*head=NULL;
    node*tail=NULL;

    while(head1!=NULL && head2!=NULL)
    {
        // jo chhota hai vo pahele jayega 
        if(head1->data<head2->data)                  //head1 chhota hai
        {
            if(head==NULL)          //head==null to yani head nahi 
            {
                head=head1;
                tail=head1;
                head1=head1->right;
            }
            else{       //ham insert in end                   //head hai
                tail->right=head1;
                head1->left=tail;
                tail=head1;
                head1=head1->right;
            }
        }
        else{                    //nahi toh head2 chhota hoga 
            if(head==NULL)    //yani head nahi 
            {
                head=head2;
                tail=head2;
                head2=head2->right;
            }
            else{             // nahi toh head hoga 
                tail->right=head2;
                head2->left=tail;
                tail=head2;
                head2=head2->right;
            }
        }
    }

    //Abhi head1 hai 
    while(head1!=NULL)
    {
        tail->right=head1;
        head1->left=tail;
        tail=head1;
        head1=head1->right;
    }

    //Abhi head2 hai
    while(head2!=NULL)
    {
        tail->right=head2;
        head2->left=tail;
        tail=head2;
        head2=head2->right;
    }

    return head;
}



// countNode
int countNode(node*head)
{
    node*temp=head;

    int count=0;

    while(temp!=NULL)
    {
        count++;
        temp=temp->right;
    }
    return count;
}



//step 3-> convertSortedDLLToBST
node*convertSortedDLLToBST(node* &head,int n)
{
    // Base case
    if(n<=0 || head==NULL)
    {
        return NULL;
    }

    // left subtree ko bna do n/2 part se 
    node*left=convertSortedDLLToBST(head,n/2);

    // create root , jaha pe head hai wahi pe 
    node*root=head;
    root->left=left;

    head=head->right;     //ab head ko aage badaya ja raha hai

    // right subtree bna do
    root->right=convertSortedDLLToBST(head,n-n/2-1);

    return root;
}




// Merge Two BST
node* MergeTwoBST(node*root1,node*root2)
{
    // step 1-> convert a BST into sortde Linked list 

    // for first BST 
    node*head1=NULL;
    converBSTintoSortedDLL(root1,head1);           //first L L
    head1->left=NULL;

    // for second BST
    node*head2=NULL;
    converBSTintoSortedDLL(root2,head2);          //second L L 
    head2->left=NULL;
    
    // step 2-> merge two sorted D L L 
    node*head=mergeTwoSortedDLL(head1,head2);
    
    // step 3-> convert sorted Linked List into BST
    int n=countNode(head);
    return convertSortedDLLToBST(head,n);

}



int main()
{
    node*root1=NULL;
    node*root2=NULL;

    cout<<"Enter data for first BST :"<<endl; 
    TakeInput(root1);                            //input lene ke liye call mara gya hai
    // 50 40 60 70 -1

    cout<<"Enter data for second BST :"<<endl; 
    TakeInput(root2);                            //input lene ke liye call mara gya hai
    // 55 45 65 35 47 -1

    // LeveleOrderTraversal
    cout<<"First BST is :"<<endl;
    LevelOrderTraversal(root1);

    cout<<"Second BST is :"<<endl;
    LevelOrderTraversal(root2);

    // Normal BST TO Balanced BST
    node*result=MergeTwoBST(root1,root2);
    
    cout<<"Merge Two BST is :"<<endl;
    LevelOrderTraversal(result);

    return 0;
}