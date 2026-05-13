#include<iostream>
using namespace std;

int main(){
//condition?expression_if_true:expression_if_false;
int age;
cout<<"Enter an age: ";
cin>>age;
(age>=18)?cout<<"Eligible to Vote.":cout<<"Not Eligible to Vote.";
}