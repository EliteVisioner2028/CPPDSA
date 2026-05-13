#include<iostream>
using namespace std;

bool checkPrime(int N){
    if(N<=1){
        return false;
    }
    for(int i = 2 ; i < N ; i++){
        if (N % i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;

    for(int i = 1; i <= n; i++){
        if(i==1){
            cout<<i<<":Neither Prime Nor Composite"<<endl;
        }
        else {
            bool isPrime = checkPrime(i);
            if(isPrime){
                cout<<i<<":Prime mumber:"<<endl;
            }
            else{
                cout<<i<<":Composite mumber:"<<endl;
                }
        }
    }
}