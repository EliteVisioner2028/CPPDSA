//LeetCode
#include<iostream>
#include<limits.h>
using namespace std;

int reverse(int x){
    int ans = 0 , reverse = 0;
    bool IsNegative = false;
    if(x <= INT_MIN){
        return 0;
    }
    if(x<0){
        IsNegative = true;
        x = -x;
    }
    while(x>0){
        if(ans > INT_MAX / 10){
            return 0;
        }
        int remainder = x % 10;
        ans = ans*10 + remainder;
        x = x/10;
    }
    return IsNegative ? -ans : ans;
}

int main(){
    int n;
    cout<<"Enter an Integer:";
    cin>>n;

    int store = reverse(n);
    cout<<"Reversed Number is "<<store;
}
