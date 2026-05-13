#include <iostream>
using namespace std;

int main() {
    // Integer Type
    int age = 25;          // Whole number
    // Floating-point Type
    float weight = 70.5;   // Decimal number (single precision)
    // Double precision Floating-point Type
    double height = 5.9;   // More precise decimal number
    // Character Type
    char grade = 'A';      // Single character
    //char grade1 = 'AB'; Only single character in single quote
    // Boolean Type
    bool isActive = true;  // True or False value

    // Output the values of the variables
    cout << "Age: " << age << endl;
    cout << "Weight: " << weight << endl;
    cout << "Height: " << height << endl;
    cout << "Grade: " << grade << endl;
    cout << "Is Active: " << isActive << endl;

    return 0;
}
/*

1. What are the different data types used in this program, and how do they differ?

Answer:

The program uses several data types:

int (Integer): Used to store whole numbers (e.g., 25). It does not store decimal points.
float (Floating-point): Used to store decimal numbers with single precision. It provides less precision than double (e.g., 70.5).
double (Double precision floating-point): Stores decimal numbers with double the precision of float, allowing for more accurate calculations (e.g., 5.9).
char (Character): Stores a single character, typically enclosed in single quotes (e.g., 'A').
bool (Boolean): Stores a logical value, either true or false (e.g., true).

2. Why would you choose double over float?

Answer:
You would choose double over float when you need more precision or when dealing with very large or very small decimal numbers. double provides greater accuracy because it uses more bits to store the number, while float uses fewer bits, leading to less precision.

3. What happens if you try to assign a value of a different type to a variable (e.g., assigning a string to an int)?

Answer:
Assigning a value of an incompatible type to a variable will result in a compile-time error. For instance, if you try to assign a string to an int:

int age = "25";  // Error: incompatible types
The compiler will notify you that the types are mismatched and prevent the program from running.

4. What is the default value of an uninitialized variable in C++?

Answer:
The value of an uninitialized local variable is undefined in C++. It can contain garbage values, as it has not been explicitly initialized. However, variables that are declared as global or static have default initial values (e.g., 0 for numeric types and false for boolean types).

5. What is the purpose of the endl in the cout statements, and how is it different from using "\n"?

Answer:
The endl manipulator in C++ is used to insert a newline character and flush the output buffer. It moves the cursor to the next line in the console output.
Using "\n" also creates a new line but does not flush the buffer, so endl is more suitable when you want to ensure that the output is immediately displayed.

6. How does memory allocation work for the different data types (int, float, double, char, and bool) in this program?

Answer:
Different data types require different amounts of memory:

int: Typically occupies 4 bytes in memory, depending on the system architecture.
float: Typically uses 4 bytes for single-precision floating-point values.
double: Typically uses 8 bytes for double-precision floating-point values.
char: Takes 1 byte of memory to store a single character.
bool: Typically occupies 1 byte, although the actual size can vary depending on the system, even though it only requires 1 bit for storage.

7. What is the range of values that each data type can store (for int, float, double, char, and bool)?

Answer:

int: Can store values within the range of typically -2,147,483,648 to 2,147,483,647 (depending on the system).
float: Has a range of approximately 1.5 x 10^-45 to 3.4 x 10^38, with a precision of about 6 decimal places.
double: Has a range of approximately 5.0 x 10^-324 to 1.7 x 10^308, with a precision of about 15 decimal places.
char: Can store any single character from the ASCII set, which includes values from 0 to 255 (or -128 to 127 for signed char).
bool: Can only store two values: true (1) or false (0).

8. What would happen if you try to assign a character to an int variable (e.g., int age = 'A';)?

Answer:
When a character is assigned to an int variable, the ASCII value of the character is stored in the variable. For example:

int age = 'A';  // age will hold the ASCII value of 'A', which is 65
So, age would store the integer value 65, because 'A' has an ASCII value of 65.

9. Why is true and false used with bool type, and what happens if you assign a non-boolean value to a bool variable?

Answer:
The bool data type is used to store logical values:
true represents a logical 1 (or "on" state).
false represents a logical 0 (or "off" state).
Assigning a non-boolean value to a bool variable can lead to unexpected behavior, but in C++, any non-zero value is treated as true, and 0 is treated as false. For example:

10. bool isActive = 5;  // isActive will be considered 'true' because 5 is non-zero
Can the variables in this program be modified after their initialization?

Answer:
Yes, the variables can be modified after initialization. For example:

*/