#include<iostream>
using namespace std;

void rotateArray(int arr[] , int size , int finalshift){

    finalshift = finalshift%size;
    if(finalshift == 0)
    return;

    int temp[1000];
    int index = 0;
    for(int i = size - finalshift ; i<size ; i++){
        temp[index++] = arr[i];
    }

    for(int i = size - 1 ; i >=finalshift ; i--){
        arr[i] = arr[i-finalshift]; 
    }

    for(int i = 0 ; i < finalshift ; i++){
        arr[i] = temp[i];
    }
}

int main(){
    int arr[] = {1,2,3,4,5,6};
    int size = 6;
    int shift = 2;

    cout<<"Before rotate:";
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    rotateArray(arr,size,shift);
    
    cout<<"\nAfter rotate:";
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

// O(k)   +   O(n - k)   +   O(k)
// (copy)    (shift)        (paste)

// -----------------------------

// = O(2k + n - k)
// = O(n + k)
// But in Big O, we care only about the largest term — the one that grows fastest when n gets big.

// So:
// O(n + k) → becomes → O(n)
// Because k is always less than or equal to n, and Big O ignores small stuff.

// 🍎 Real-Life Analogy
// Say you have:

// 2 small boxes with 5 apples (O(5))

// 1 big box with 95 apples (O(95))

// If you’re counting apples:

// O(5) + O(95) + O(5) = O(105)
// But for big-picture thinking, you only care about the big box:
// → O(105) ≈ O(100) ≈ O(n)