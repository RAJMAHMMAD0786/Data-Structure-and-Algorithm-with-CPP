#include<iostream>
#include<stack>
#include<vector>
using namespace std;

bool known(vector<vector<int>>&M,int a,int b,int n)       //check known function 
{
    if(M[a][b]==1)
    {
        return true;
    }
    else
    {
        return false;
    }
}


int celebrity(vector<vector<int>>&M,int n)
{
    stack<int>s;
    
    //step-1,push all elements in a stack 
    for(int i=0;i<n;i++)
    {
        s.push(i);
    }
    
    //step-2,get 2 lements and comaire them
    while(s.size()>1)
    {
        int a=s.top();
        s.pop();
        
        int b=s.top();
        s.pop();
        
        
        if(known(M,a,b,n))    // if a is khown b , then a hata do 
        {
            s.push(b);         //And b ko push kar do 
        }
        else          // b is khown a , then b ko hata do 
        {
            s.push(a);     // And a ko push kar do 
        }
    }
    
    //step-3, potential celebrity 
    int ans=s.top();
    
    //verify it,
    //row check , the celebrity row elements is all 0 
    
    bool rowcheck=false; 
    int zerocount=0;
    
    for(int i=0;i<n;i++)
    {
        if(M[ans][i]==0)
        {
            zerocount++;
        }
        
        if(zerocount==n)
        {
            rowcheck= true;
        }
    }
    
    // col check, the celebrity col elements is all 1, acept digonal elements
    bool colcheck=false;
    int onecount=0;
    
    for(int i=0;i<n;i++)
    {
        if(M[i][ans]==1)
        {
            onecount++;
        }
        
        if(onecount==n-1)    //diagonal elemente , n-1
        {
            colcheck= true;
        }
    }
    
    if(rowcheck==true && colcheck==true)
    {
        return ans;
    }
    else
    {
        return -1;
    }
}


int main() 
{
  vector<vector<int>> M = { {0, 1, 0},
                              {0, 0, 0},
                              {0, 1, 0} };

    
    int n = 3;
    int result = celebrity(M, n);

    if(result)
    {
        cout<<"Celebrity is present :"<<endl;
    }
    else
    {
        cout<<"No Celebrity :"<<endl;
    }

    return 0;
}