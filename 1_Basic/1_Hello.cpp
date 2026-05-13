#include<iostream>
using namespace std;
int main() {
    cout<<"Hello";
}

//Question 1:

/*What is the purpose of #include<iostream> and using namespace std; in this program?

Answer:
#include<iostream> is a preprocessor directive that includes the input-output stream library in the program. This library is essential for using standard input and output functions like cout (for printing) and cin (for reading input). Without including this header file, the compiler won’t recognize these functions, resulting in an error.
Before executing a program, we use **preprocessor directives** to include necessary files like libraries or headers. Preprocessor directives (e.g., `#include`) ensure required resources are available during compilation.

using namespace std; allows us to use names from the standard library (like cout, cin, etc.) directly without needing to prefix them with std::. For example, instead of writing std::cout, we can simply write cout. It simplifies the code but can cause conflicts in larger programs, where specific namespaces are preferred.
*/

//Question 2:

/*What does the program output, and why is return 0; used in the main function?

--int main()--

This defines the main function in C++.
The main function is the entry point of any C++ program. When a program starts execution, it begins with the main() function.
int indicates the return type of the function. The main function must return an integer value as per the C++ standard.

--{ and }

These curly braces { } define the scope of the main function.
All the statements written within { and } are executed sequentially when the program runs.

--return 0;--

This statement marks the end of the main function and returns the value 0 to the operating system.
Returning 0 traditionally signifies that the program executed successfully without any errors.
If the program encounters issues, a non-zero value (e.g., 1) can be returned to indicate failure or errors.
;

A semicolon (;) is a statement terminator in C++. Every statement in C++ must end with a semicolon.
Why the Program Does Nothing Visible

*/

/*
1. cout << (Console Output)

Purpose:
cout is an object of the output stream class ostream, used to display information on the console.
The << operator is called the insertion operator, and it is used to send data to the output stream.

2. cin >> (Console Input)

Purpose:
cin is an object of the input stream class istream, used to take input from the user via the console.
The >> operator is called the extraction operator, and it is used to extract data from the input stream.
*/