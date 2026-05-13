#include<iostream>
using namespace std;

// Function to swap values using pass by reference
int swapping(int &a , int &b){
    // Using a temporary variable to hold the value of 'a' during the swap
    int temp = a;
    
    // Swap the values by directly modifying the original variables
    a = b;  // 'a' is now assigned the value of 'b'
    b = temp; // 'b' is assigned the original value of 'a', stored in 'temp'
}

// Main function to demonstrate the swap using pass-by-reference
int main(){
    int a = 5, b = 10; // Declare and initialize variables 'a' and 'b'

    // Call the swapping function, passing 'a' and 'b' by reference
    swapping(a, b); // 'a' and 'b' are passed by reference, so the original values will be swapped

    // After the function call, the values of 'a' and 'b' are swapped because 
    // we passed them by reference, meaning the function modifies the actual variables
    cout << "a = " << a << endl; // a = 10, value of 'a' is now the original value of 'b'
    cout << "b = " << b << endl; // b = 5, value of 'b' is now the original value of 'a'

    return 0;
}
