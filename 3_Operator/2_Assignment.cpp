#include<iostream>
using namespace std;

int main() {
    int a = 5;
    int b = 3;

    // Basic assignment
    a = b; // a gets the value of b (3)

    // Addition assignment
    a += 2; // a becomes a + 2, i.e., 3 + 2 = 5

    // Multiplication assignment
    a *= 3; // a becomes a * 3, i.e., 5 * 3 = 15

    // Division assignment
    a /= 3; // a becomes a / 3, i.e., 15 / 3 = 5

    // Modulus assignment
    a %= 3; // a becomes a % 3, i.e., 5 % 3 = 2

    // Output final value of a
    cout << "Final value of a: " << a << endl;

    return 0;
}
