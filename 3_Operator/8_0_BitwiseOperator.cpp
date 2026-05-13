#include<iostream>
using namespace std;
int main(){
    int a = 5;
    int b = 10;


//The & (bitwise AND) operator has a lower precedence than the << (stream insertion) operator. This causes the compiler to misinterpret the expression a&b.So add parantheses.

    cout << "Bitwise AND: " << (a & b) << endl; // a = 0101, b = 1010 => 0000 = 0
    cout << "Bitwise OR: " << (a | b) << endl;  // a = 0101, b = 1010 => 1111 = 15
    cout << "Bitwise XOR: " << (a ^ b) << endl; // a = 0101, b = 1010 => 1111 = 15 (different bits = 1)
    cout << "Bitwise NOT (~a): " << (~a) << endl; // a = 0101 => 1010 (in 2's complement) => -6
    cout << "Left Shift (a << 1): " << (a << 1) << endl; // a = 0101 => 1010 = 10
    cout << "Right Shift (a >> 1): " << (a >> 1) << endl; // a = 0101 => 0010 = 2

}

// Bitwise operators can be used with integer types (like int and unsigned int) and boolean values (true and false) because these data types are represented in binary, allowing for direct manipulation of individual bits. They are also efficient for low-level tasks and memory optimization. However, bitwise operators cannot be used with floating-point numbers, strings, or user-defined objects because these data types have more complex internal representations that don't align with simple bit-level operations. Similarly, arrays of non-integral types and pointers are not directly compatible with bitwise operations.

// The modulo (`%`) operator in C++ can only be used with integer types, such as `int` or `unsigned int`, because it calculates the remainder of a division, which is inherently an integer operation. It cannot be used with floating-point numbers like `float`, `double`, or `long double`, as these types involve decimal values that don’t work with the `%` operator. Additionally, the `%` operator cannot be used with non-numeric data types like `std::string`, `char`, or arrays, as they don't have a numeric representation for this operation. It also doesn’t work with pointers or user-defined objects unless explicitly overloaded for those types.

