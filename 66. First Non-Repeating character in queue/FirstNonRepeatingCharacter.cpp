// write a cpp program and find the first non repeating character in queue 


#include<iostream>
#include<stack>
#include<queue>
#include<map>
using namespace std;

class Solution
{
    public :
    string FirstNonRepeating(string A)
    {
        map<char,int>count;       //for counting purppose
        queue<char>q;                     //for push element in the queue 
        
        string ans=" ";                 //Empty                
        
        for(int i=0;i<A.length();i++)
        {
            char ch=A[i];
            
            count[ch]++;           //incerese count  ,  kaun sa elements Kitana bar aa raha ahai
            
            q.push(ch);         //push in queue    , 
            
            while(!q.empty())
            { 
                if(count[q.front()]>1)         //Repetting 
                {
                    q.pop();                 //pop Kar do 
                }
                else                //Non-Repetting 
                {
                    ans.push_back(q.front());            //ans Ke andar store do 
                    break;
                }
            }
            if(q.empty())            //Queue is Empty 
            {
                ans.push_back('#');          //ans Ke andar # Ko store Kar do 
            }
        }
        return ans;
    }
};

int main()
{
    Solution s;
    string A = "aabc";
    cout << "First non-repeating characters: " << s.FirstNonRepeating(A) << endl;
    return 0;
}