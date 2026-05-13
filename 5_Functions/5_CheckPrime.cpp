#include<iostream>
using namespace std;

bool CheckPrime(int n){
    for(int i = 2; i < n ; i++){
        if(n % i == 0)
        return false;
        }
        return true;
    }


int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;

    bool isPrime = CheckPrime(n);
    if(n <= 1){
        cout<<"Number is neither Prime Nor Composite";
    }
    else if (isPrime){
        cout<<"The number is prime";
    }
    else{
        cout<<"The number is Composite";
    }

}