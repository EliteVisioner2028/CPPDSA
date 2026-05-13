#include<iostream>
using namespace std;

int printInt(int n){
    while(n>0){
        int unit = n % 10;
        cout << unit;
        n = n / 10;
    } 
}

int main(){
    int n;
    cout<<"Enter a value:";
    cin>>n;
    printInt(n);  
}

