#include <iostream>
#include <utility> // For std::swap

using namespace std;

void swapWithTemp(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapWithArithmetic(int &a, int &b) {
    a = a + b;
    b = a - b;
    a = a - b; 
}

void swapWithXOR(int &a, int &b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b; 
}

void swapWithStd(int &a, int &b) {
    swap(a, b); // Using std::swap directly because of `using namespace std`
}

int main() {
    int x = 10, y = 20;

    // Using Temporary Variable
    swapWithTemp(x, y);
    cout << "After swapWithTemp: x = " << x << ", y = " << y << endl;

    // Reset values
    x = 10; y = 20;

    // Using Arithmetic Operations
    swapWithArithmetic(x, y);
    cout << "After swapWithArithmetic: x = " << x << ", y = " << y << endl;

    // Reset values
    x = 10; y = 20;

    // Using XOR
    swapWithXOR(x, y);
    cout << "After swapWithXOR: x = " << x << ", y = " << y << endl;

    // Reset values
    x = 10; y = 20;

    // Using std::swap
    swapWithStd(x, y);
    cout << "After swapWithStd: x = " << x << ", y = " << y << endl;

    return 0;
}


// In this case, a and b are references to the original variables — not copies. So when the function runs, any change made to a or b will directly update the original variables in the caller.

// This is different from pass by value, where a copy is made, and changes only affect that copy — not the original.

// Using references like this has two main advantages:

// Performance – For larger data types like vectors or strings, passing by reference is faster because we don’t create extra copies.

// Intentional side effects – Sometimes we want a function to change the original variable, and passing by reference lets us do that safely and clearly.

// Also, references are safer than pointers. They must be initialized, they can’t be null, and you don’t need to use the * or & operators in the function body — which makes the code easier to read.