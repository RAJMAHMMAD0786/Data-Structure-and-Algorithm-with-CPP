// write a cpp program and Min Time To Burn The Entire Binary Tree 

#include<iostream>
#include<queue>
#include<map>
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


// CreateParentMapping
node*CreateParentMapping(node*root,int target,map<node*,node*>&nodetoparent)
{
    node*res=NULL;    // ye hamko nodetarget dega

    queue<node*>q;
    q.push(root);

    nodetoparent[root]=NULL;   //root ka koi parent nahi hai

    while(!q.empty())
    {
        node*front=q.front();
        q.pop();

        if(front->data==target)      //ye hamko target batayega ki kaha pe hai
        {
           res=front;
        }

        if(front->left)        
        {
            nodetoparent[front->left]=front;
            q.push(front->left);
        }

        if(front->right)
        {
            nodetoparent[front->right]=front;
            q.push(front->right);
        }
    }
    return res;          //ye return aapko target de raha hai 
}



// BurnTree
int BurnTree(node*root,map<node*,node*>&nodetoparent)
{
    map<node*,bool>visited;     //ye aapko batayega ki visited hai or nahi 
    queue<node*>q;

    q.push(root);
    visited[root]=true;

    int ans=0;

    while(!q.empty())
    {
        bool flag=0;

        int size=q.size();
        for(int i=0;i<size;i++)
        {
            // process karna chahte hai nighboor node ka 
            node*front=q.front();
            q.pop();

            // left
            if(front->left && !visited[front->left])
            {
                flag=1;                  //ye bol diya ki front ka left hai flag ko update karo
                q.push(front->left);     //yeha pe front->left ko queue mai dala gya hai
                visited[front->left]=1;   //yeha pe bola gya hai ki aap front->left ko visit kar chuke hai
            }

            // right
            if(front->right && !visited[front->right])
            {
                flag=1;                  //ye bol diya ki front ka right hai flag ko update karo
                q.push(front->right);     //yeha pe front->right ko queue mai dala gya hai
                visited[front->right]=1;   //yeha pe bola gya hai ki aap front->right ko visit kar chuke hai
            }

            // nodetoparent
            if(nodetoparent[front] && !visited[nodetoparent[front]])
            {
                flag=1;        //ye bol diya ki nodetoparent ka front  hai flag ko update karo
                q.push(nodetoparent[front]);
                visited[nodetoparent[front]]=1;
            }
        }
        // Agar flag hai to ans ko update karo
        if(flag==1)
        {
            ans++;
        }
    }
    return ans;
}


// Min Time To Burn Entire Binary Tree
int MinTimeToBurnEBT(node*root,int target)
{
    // Algo
    // step 1-> create nodetoparent mapping
    // step 2-> find target node
    // step 3-> Burn the Tree in Min Time 

    map<node*,node*>nodetoparent;
    node*targetnode=CreateParentMapping(root,target,nodetoparent);   //Is Line se mujhe targetnode mil jayega 

    int ans=BurnTree(targetnode,nodetoparent);

    return ans;
}




int main()
{
    node*root=NULL;
 
    // BuildTree 
    root=BuildTree(root);

    // 1 2 4 -1 -1 5 7 -1 -1 8 -1 -1 3 -1 6 -1 9 -1 10 -1 -1 
    // LevelOrderTraversal

    cout<<"Printing the level order traversal :"<<endl;
    LevelOrderTraversal(root);

   int target;
   cout<<"Enter a target where you want to Burn Entire Binary Tree :"<<endl;
   cin>>target;

   int result=MinTimeToBurnEBT(root,target);
   cout<<"The step of the burn entire binary tree is :"<<result<<endl;
  
    return 0;
}