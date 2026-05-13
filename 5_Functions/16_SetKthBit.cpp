//Geek For Geek

#include<iostream>
using namespace std;

int kthbit(int n , int k){
    int mask = 1<<k;
    int ans =  n | mask;
    return ans;
}

int main(){
    int n;
    cout<<"Enter a value:";
    cin>>n;
    int k;
    cout<<"Enter the position of the bit to be set:";
    cin>>k;
    int result = kthbit(n,k);
    cout<<"The result is "<<result;
}
