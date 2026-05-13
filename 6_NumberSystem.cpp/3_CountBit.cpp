#include<iostream>
using namespace std;

int countbit(int n){
    int bit , count = 0 ; 
    //1.Normal Logic

    // while(n>0){
    //     bit = n % 2;
    //     if(bit == 1){
    //         count++;
    //     }
    //     n = n / 2;
    // }

    //2.Bitwise Logic
    while(n>0){
        bit = n & 1;;
        if(bit == 1){
            count++;
        }
        n = n>>1;
    }
    return count;
}
int main(){
    int n;
    cout<<"Enter a number:";
    cin >> n;

    int store = countbit(n);
    cout<<"Number of bits set in binary representation of "<<n<<" is "<<store;
}