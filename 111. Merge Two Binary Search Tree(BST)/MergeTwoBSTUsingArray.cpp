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



// InOrder(LNR)   ---> store kar raha hai inorder mai 
void InOrder(node*root,vector<int>&in)
{
    // Base case
    if(root==NULL)
    return ;

    InOrder(root->left,in);
    in.push_back(root->data);
    InOrder(root->right,in);

}



// mergeArrays    ---> merge kar raha hai sortde order mai
vector<int> mergeArrays(vector<int> &a , vector<int> &b)
{
    // Ans jisame store karunga 
    vector<int>ans(a.size()+b.size());

    int i=0;        //i a ke 0th index pe hai
    int j=0;       //j b ke 0th index pe hai
    int k=0;      //k ke andar a and b ko store karunga 

    while(i<a.size() && j<b.size())
    {
        // condn jo chhota hai usako ans mai store kar do
        if(a[i] < b[j])    
        {
            ans[k]=a[i];
            k++;
            i++;
        }
        else{
            ans[k]=b[j];
            k++;
            j++;
        }
    }

    // Abhi i hai 
    while(i<a.size())
    {
        ans[k]=a[i];
        k++;
        i++;
    }

    // Abhi j hai
    while(j<b.size())
    {
        ans[k]=b[j];
        k++;
        j++;
    }

    return ans;
}



// InOrderToBST   ---> yeha pe InOrder Se BST banaya ja raha hai
node*InOrderToBST(int start,int end,vector<int> &mergeArray)
{
    // Base case
    if(start>end)
    return NULL;

    // step 2-> find the mid 
    int mid=(start+end)/2;

    // step 3-> make Tree
    node*root=new node(mergeArray[mid]);      // Isase aap root bana liye ho 

    // R Call for left and right
    root->left=InOrderToBST(start,mid-1,mergeArray);
    root->right=InOrderToBST(mid+1,end,mergeArray);

    return root;
}



// Merger Two BST
node* MergeTwoBST(node*root1,node*root2)
{
    // step 1-> store inorder
    vector<int>bst1,bst2;

    InOrder(root1,bst1);        //root1 ko store karna bst1 mai
    InOrder(root2,bst2);         //root2 ko store karna bst2 mai

    // step 2-> merge two sorted array , bst1 and bst2 yek array ki tarah ab kam karega 
    vector<int> mergeArray=mergeArrays(bst1,bst2);

    // step 3-> inorder se BST ko banaya
    int start=0;
    int end=mergeArray.size()-1;

    return InOrderToBST(start,end,mergeArray);
    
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