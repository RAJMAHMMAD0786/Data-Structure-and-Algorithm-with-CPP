/*
Function :-> function is a block of code and that executes the task 

 There are 4 part of function 1.No argument pass and no value return
                              2.No argument pass But value return 
                              3.Argument pass But value is not return
                              4.Argument pass and value return

*/     //try it self coding for all 4 methodes of function





#include<iostream>
using namespace std;


// 1.No argument pass and no value return
/*
void greet()
{
    cout<<"Namaste Duniya :"<<endl;

}

int main()
{
    greet();    //function call

    return 0;
}
*/



// 2.No argument pass But value return
/*
int AddNumber()
{
    int a;
    cout<<"Enter a value of a :"<<endl;
    cin>>a;

    int b;
    cout<<"Enter a value of b :"<<endl;
    cin>>b;

    int sum=a+b;

    return sum;
}

int main()
{
    int result=AddNumber();      //function call

    cout<<"The sum of the two number is :"<<result<<endl;

    return 0;
}
*/




//  3.Argument pass But value is not return
/*
void AddNumber(int x,int y)
{
    int sum=x+y;

    cout<<"The sum of the two number is :"<<sum<<endl;
}

int main()
{
    int a;
    cout<<"Enter a value of a:"<<endl;
    cin>>a;
    
    int b;
    cout<<"Enter an value of b :"<<endl;
    cin>>b;

    AddNumber(a,b);                           //function call

    return 0;
}
*/




// 4.Argument pass and value return

int AddNumber(int x,int y)
{
    return x+y;
}

int main()
{
    int a;
    cout<<"Enter a value of a :"<<endl;
    cin>>a;

    int b;
    cout<<"Enter a value of b :"<<endl;
    cin>>b;

    int sum=AddNumber(a,b);                      //function call

    cout<<"The sum of the two number is :"<<sum<<endl;

    return 0;
}