#include<iostream>

using namespace std;

int main()
{
    // 1. Basic Structure
    cout << "Hello World";

    // 2. Data Types

     int age = 20;
     float marks = 95.5;
     double pi = 3.14159;
     char grade = 'A';
     bool isPass = true;
     string name = "Raj";

     cout<<"The age is :"<<age<<endl;
     cout<<"The marks is :"<<marks<<endl;
     cout<<"The pi is :"<<pi<<endl;
     cout<<"The grade is :"<<grade<<endl;
     cout<<"The isPass is :"<<isPass<<endl;
     cout<<"The name is :"<<name<<endl;

    //  3. Variables
     int x = 10;
     int y = 20;
     cout <<"The value of the x and y is :"<< x + y<<endl;

    //  4. Input & Output
     int age1;
     cout<<"Enter you age :"<<endl;
     cin >> age;
     cout <<"The age is :"<<age<<endl;


    //  5. Operators
    int a = 10, b = 3;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;


    // 6. If-Else Statement
    int age2;
    cout << "Enter your age2: ";
    cin >> age2;

    if (age2 >= 18) {
        cout << "You are eligible to vote.";
    } else {
        cout << "You are not eligible to vote.";
    }

}