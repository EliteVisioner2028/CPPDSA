#include <iostream>
using namespace std;

int main() {
    int a = 5; // Declare and initialize a variable 'a' with the value 5

    // Pre-increment: Increments 'a' by 1 and then returns the new value
    cout << "Pre Incremented value: " << ++a << endl; // Output: 6 
    // After this line, 'a' is now 6

    // Post-increment: Returns the current value of 'a' (which is 6) and then increments 'a' by 1
    cout << "Post Incremented value: " << a++ << endl; // Output: 6
    // After this line, 'a' is now 7

    // Pre-decrement: Decrements 'a' by 1 and then returns the new value
    cout << "Pre Decremented value: " << --a << endl; // Output: 6
    // After this line, 'a' is now 6 again

    // Post-decrement: Returns the current value of 'a' (which is 6) and then decrements 'a' by 1
    cout << "Post Decremented value: " << a-- << endl; // Output: 6
    // After this line, 'a' is now 5

    return 0; // Return 0 to indicate successful completion of the program
}