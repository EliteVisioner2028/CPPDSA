#include <iostream>
using namespace std;

int main() {
    int x = 10;  // Variable 'x' holds the value 10
    float y = 5.5;  // Variable 'y' holds a decimal value
    char grade = 'A';  // Variable 'grade' holds a character

    // Output the values of variables
    cout<<"x = "<< x << endl;
    cout<<"y = "<< y << endl;
    cout<<"grade = "<< grade << endl;

    return 0;
}

/*
1. Definition: A variable is a named storage location in memory that holds data.

2. Data Type: Variables are associated with a specific data type (e.g., int, floa2. t, String).

3. Declaration: Before using a variable, you need to declare it with a data type. Example: int age;

4. Initialization: Assigning a value to a variable. Example: age = 25;

5. Naming Rules:

Must start with a letter, underscore (_), or dollar sign ($).
Cannot start with a number.
Cannot be a keyword (like int, if).
Case-sensitive (e.g., age is different from Age).
Scope: The scope defines where the variable can be accessed. Variables can be local (inside a function) or global (accessible throughout the program).

6. Lifetime: Refers to how long the variable exists in memory. Local variables exist only within their function or block, while global variables last for the entire program.

7. Types of Variables:

Primitive: Basic types like int, float, char.
Reference: Stores the address of an object (e.g., Strings, Arrays).


8. Constant: A variable whose value cannot be changed after initialization. Declared using the final keyword. Example: final int MAX = 100;
*/