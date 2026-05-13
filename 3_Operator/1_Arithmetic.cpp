#include<iostream>
using namespace std;

int main() {
    // Declare variables for the operands
    int a = 10, b = 5;
    float x = 9.5, y = 2.5;

    // Addition
    cout << "Addition (int): " << a + b << endl;
    cout << "Addition (float): " << x + y << endl;

    // Subtraction
    cout << "Subtraction (int): " << a - b << endl;
    cout << "Subtraction (float): " << x - y << endl;

    // Multiplication
    cout << "Multiplication (int): " << a * b << endl;
    cout << "Multiplication (float): " << x * y << endl;

    // Division
    cout << "Division (int): " << a / b << endl;  // Integer division
    cout << "Division (float): " << x / y << endl; // Float division

    // Modulus (remainder of division)
    cout << "Modulus (int): " << a % b << endl;

    // Increment (a = a + 1)
    cout << "Increment (a): " << ++a << endl;

    // Decrement (a = a - 1)
    cout << "Decrement (a): " << --a << endl;

    return 0;
}
