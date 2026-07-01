// write a cpp program and check the cycle is complete or not 

#include<iostream>
using namespace std;


struct petrolPump
{
    int petrol;
    int distance;
};


class Solution
{
    public :
    int tour(petrolPump p[],int n)     // n->distance 
    {
        //int deficit=0;     //deficit->means->Kami
        int balance=0;
        int start=0;
        int front=0;
        int rear=0;
        
        for(int i=0;i<n;i++)
        {
            balance=balance+p[i].petrol-p[i].distance;
            
            if(balance>=0)         //Normal, treval is possible 
            {
                rear++;
            }
            else                 //treval is not possible 
            {
                front=rear+1;
                start=front;
                rear=front;
            }
            
            if(front==rear)
            {
                return start;
            }
        }
    return-1; 
    }
};


int main()
{
     // Example of petrol pump data (petrol available and distance to next pump)
    petrolPump p[] = {{4,5},{7,6},{6,7},{10,8},{6,6},{5,4}};

    int n = sizeof(p) / sizeof(p[0]);
    Solution sol;

    int start = sol.tour(p, n);

    if (start != -1)
    {
        cout << "The starting point is: " << start << endl;
    }
    else
    {
        cout << "No solution possible for the tour." << endl;
    }

    return 0;
}