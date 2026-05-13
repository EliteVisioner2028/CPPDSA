#include<iostream>
using namespace std;

int main(){
    int arr[5] = {1,2,3,4,5};
    int n = sizeof(arr) / sizeof arr[0];
    cout<<n;
}

    // 🔸 sizeof(arr)       → total memory used by array (in bytes)
    //                      → 5 * 4 = 20 bytes (if int is 4 bytes)
    //
    // 🔸 sizeof(arr[0])    → size of the first element (also 4 bytes)
    //
    // 🔸 So, 20 / 4 = 5
    // ✅ This gives the number of elements in the array