#include<iostream>
using namespace std;

// Function to swap values (pass by value)
int swapping(int a , int b){
    // Temporary variable to hold the value of 'a' during the swap
    int temp = a;
    
    // Swap the values
    a = b;  // Assign 'b' to 'a'
    b = temp; // Assign the value of 'a' (stored in 'temp') to 'b'

    // Note: This function does not return anything or modify the original values of 'a' and 'b' in main
}

// Main function to demonstrate pass by value
int main(){
    int a = 5, b = 10; // Declare and initialize variables 'a' and 'b'

    // Call the swapping function, passing 'a' and 'b' by value
    swapping(a, b);

    // After the function call, the original values of 'a' and 'b' remain unchanged
    // because the function works on copies of the values (pass by value)
    cout << "a = " << a << endl; // 5, the value of 'a' in main is unchanged
    cout << "b = " << b << endl; // 10, the value of 'b' in main is unchanged

    return 0;
}
