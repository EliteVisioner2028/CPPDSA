#include <iostream>
using namespace std;

// Normal method to check even or odd
string checkEvenOddNormal(int num) {
    if (num % 2 == 0) {
        return "Even";
    } else {
        return "Odd";
    }
}

// Bitwise method to check even or odd
string checkEvenOddBitwise(int num) {
    if ((num & 1) == 0) { // Check if the least significant bit is 0
        return "Even";
    } else {
        return "Odd";
    }
}

int main() {
    int num;

    // Input number
    cout << "Enter a number: ";
    cin >> num;

    // Check using normal method
    cout << "Using normal method: The number is " << checkEvenOddNormal(num) << endl;

    // Check using bitwise method
    cout << "Using bitwise method: The number is " << checkEvenOddBitwise(num) << endl;

    return 0;
}
