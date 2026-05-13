#include <iostream>
using namespace std;

int main() {
    //Example 1:

    // int intVar = 10;      // Integer variable
    // float floatVar = 5.5;     // Double variable    
    // float result = intVar + floatVar;
    // cout << "Integer value: " << intVar << endl;
    // cout << "Float value after implicit conversion: " << result << endl;

    //Example 2:
    // char ch = 'A'; //65
    // int number = 2;
    // int result = ch + number;
    // cout << "Result of implicit conversion: " << result << endl;
    // return 0;
    
    //Example 3:int to char
    // int num = 65;  // ASCII value for 'A'
    // char ch = num;
    // cout << "Result of implicit conversion: " << ch << endl;

    //Example 4:char to int
    char ch = 'A'; //65
    int number = ch;
    cout << "Result of implicit conversion: " << number << endl;
    
}
// Implicit type conversion, also known as type promotion, is an automatic process where the compiler converts a lower precision data type (e.g., `int`) to a higher precision data type (e.g., `float` or `double`) to ensure type compatibility during operations or assignments. It occurs in mixed-type arithmetic operations and variable assignments to avoid type mismatch errors. For example, in `float result = intVar + floatVar;`, the `intVar` is implicitly converted to `float` to match the precision of `floatVar`. The conversion follows a hierarchy: `bool → char → short → int → long → float → double → long double`. While it simplifies coding and prevents errors, it can lead to precision loss, such as truncating decimals when converting `double` to `int`. Unlike explicit type conversion, which requires manual casting, implicit conversion is handled automatically by the compiler.