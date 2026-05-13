#include<iostream>
using namespace std;

int calculatePower(int a , int b ){
    // a to the power b where a*a*a*a....b times
int ans = 1;
for(int i = 1 ; i <= b ; i ++ ){
    ans = ans * a ;
    }
    return ans;
}

int main(){
int a,b;
cout<<"Enter the base number: ";
cin>>a;
cout<<"Enter the power: ";
cin>>b;
cout<<"The result is: "<<calculatePower(a,b)<<endl;
}