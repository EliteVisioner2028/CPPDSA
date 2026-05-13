#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a value:";
    cin>>n;

    // Upper Part of the Pattern
    // This loop creates the upper half of the pattern with increasing numbers and `*` symbols.
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < 2*i + 1 ; j++){
            if(j%2==0){
                // Print the current row number (i+1) for even positions.
                cout<<i+1;
            }
            else{
                // Print `*` for odd positions.
                cout<<"*";
            }
        }
        cout<<endl; // Move to the next row after completing the current row.
    }

    // Decrement `n` by 1 for the lower part to prevent repetition of the middle row.
    n--;

    // Lower Part of the Pattern
    // This loop creates the lower half of the pattern with decreasing numbers and `*` symbols.
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < 2*(n-i) - 1 ; j++){
            if(j%2==0){
                // Print the current row number (n-i) for even positions.
                cout<<n-i;
            }
            else{
                // Print `*` for odd positions.
                cout<<"*";
            }
        }
        cout<<endl; // Move to the next row after completing the current row.
    }

    return 0;
}
