#include<iostream>
using namespace std;

int main()
{
    int marks;
    cout<<"Enter Your Maths Marks:";
    cin>>marks;
    if(marks>30 && marks<=50){
        cout<<"Your grade is E";
    }
    else if(marks>50 && marks<=60){
        cout<<"Your grade is D";
    }
    else if(marks>60 && marks<=70){
        cout<<"Your grade is C";
    }
    else if(marks>70 && marks<=80){
        cout<<"Your grade is B";
        }
    else
    {
        cout<<"Your grade is A";
    }
}