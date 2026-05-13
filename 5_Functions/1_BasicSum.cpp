#include<iostream>
using namespace std;
int sum(int a , int b){
int result = a+b;
return result;
}
int main(){
int x , y ;
cout<<"Enter first number :";
cin>>x;
cout<<"Enter second number :";
cin>>y;

int add = sum(x,y);
cout<<"The sum of "<<x <<" and " <<y <<" is : " <<add; 
}