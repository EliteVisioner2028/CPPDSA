
```📚 Arrays in C – Notes with Real-Life Analogy```

# 📦 What is an Array?
// An array is a container used to store multiple values of the same type.
// 🪣 Analogy: Just like one bucket (balti) holds only water and another holds only oil,
// an array stores only one type of data — for example: all int, all bool, etc.


# 🧮 Why Do We Need Arrays?

int a = 5; // This stores only one value

But if we want to store many values of the same type, we use an array:
int arr[1000]; // This creates a container to store 1000 integers


# ⚠️ Garbage Value Concept
int b; // Declaring a variable like this stores a random or garbage value (if not initialized)


# 🧠 Array Memory Concept

int arr2[5]; // Creates 5 integer blocks stored continuously in memory

// For example:
// - If memory starts at address 104
// - And each int takes 4 bytes
// - Then the addresses used will be: 104, 108, 112, 116, 120
// ✅ Arrays are stored in a continuous block of memory


# 🧩 Why Continuous Memory is Important?

// Let’s say memory is like this:
// [2MB Filled] [3MB Empty] [2MB Filled] [4MB Empty]

// Now, if we want to create an array that needs 5MB,
// it won’t be possible because no single continuous 5MB block is available

// But if memory looks like this:
// [8MB Empty]
// Then the array can be stored easily

// ❗ Arrays require one big continuous block of memory, not scattered spaces

# 📌 Reality Check

# 🗂️ Symbol Table in C++ – Behind the Scenes

```c
#include <iostream>
using namespace std;

int main() {
    int a = 5;

    // 🔍 Behind the scenes:
    // The compiler creates an entry in the Symbol Table:
    // Variable Name : Memory Address
    //       a       :     104  (for example)

    // So, when we write: a = 5;
    // It means: Store value 5 at memory address 104

    cout << a << endl; // This actually accesses value at address 104

    return 0;
}

// ✅ Symbol Table is used by the compiler to map variable names to memory addresses.
// It helps resolve identifiers like 'a' during compilation.
```

## Point to note
```c
int arr[5];  // Declares an integer array of size 5

// Includes:
// - arr[0] → garbage value
// - arr[1] → garbage value
// - arr[2] → garbage value
// - arr[3] → garbage value
// - arr[4] → garbage value

// ⚠️ All elements contain garbage values because they are uninitialized.
// ✅ Memory is allocated in a continuous block (typically 20 bytes if int = 4 bytes).
```

```c
int arr[5] = {10, 20, 30, 40, 50};  // Declares and initializes the array

// Includes:
// - arr[0] → 10
// - arr[1] → 20
// - arr[2] → 30
// - arr[3] → 40
// - arr[4] → 50

// ✅ All values are explicitly initialized
// ✅ Memory is still continuous: 5 blocks, typically 4 bytes each
```

```c
int arr[4] = {0};  // Only the first element is explicitly initialized to 0
// Includes:
// - arr[0] → 0      // explicitly initialized
// - arr[1] → 0      // automatically initialized to 0
// - arr[2] → 0      // automatically initialized to 0
// - arr[3] → 0      // automatically initialized to 0

// ✅ In C++, if only the first element is initialized like {0}, 
// the remaining elements are automatically set to 0.
```

## Indexing
int arr[5] = {10, 20, 30, 40, 50};  // Array declaration with initialization

// Array elements are accessed using zero-based indexing:
// - arr[0] → 10
// - arr[1] → 20
// - arr[2] → 30
// - arr[3] → 40
// - arr[4] → 50

// ✅ Indexing starts from 0 and goes up to size - 1
// ❌ Accessing arr[5] or beyond → Undefined Behavior (out of bounds)

## Formula

arr[i] = *(base_address + i × size_of_datatype)
Example:
int arr[5] = {10, 20, 30, 40, 50};
Let’s say the base address of arr is 1000 and sizeof(int) = 4.
Internally
arr[2] == *(arr + 2) == *(1000 + 2 × 4) == *(1008) → 30

// ✅ arr[i] accesses the element at index i
// Internally: arr[i] == *(arr + i)
// 👉 Which means: *(base_address + i × sizeof(data type))
// For int: sizeof(int) = 4 bytes
// So arr[2] = *(arr + 2) = *(1000 + 2×4) = *(1008) = 30

// ---------------------------------------------------------------------
## 📘 Real-Life Technical Scenarios of Arrays in C++
// ---------------------------------------------------------------------

// ✅ 1. Sensor Data Collection (Embedded Systems)
// ------------------------------------------------
// - Collects temperature every second for 1 minute
// - Fixed-size data, real-time systems use arrays for speed
int temperatureReadings[60];  // 60 seconds of data

// ✔ Use Case: Low memory usage, fast access, real-time analysis


// ✅ 2. Student Exam Scores (School System)
// ------------------------------------------
// - 30 students, 5 subjects each
// - 2D array fits naturally as a fixed matrix
int marks[30][5];  // 30 rows (students), 5 columns (subjects)

// ✔ Use Case: Academic data processing, result calculation


// ✅ 3. Lookup Table (Games / Graphics)
// --------------------------------------
// - Map keys to functions, store precomputed values (e.g., sin/cos)
char keyBindings[26];         // A-Z key mapping
float sineTable[360];         // sin(0°) to sin(359°)

// ✔ Use Case: Fast constant-time lookup, critical for performance


// ✅ 4. Fixed Buffer (Networking / File I/O)
// ------------------------------------------
// - Reading or writing chunks of data (e.g., 1024 bytes)
char buffer[1024];  // Network/file read buffer

// ✔ Use Case: File operations, packet transfer, socket communication


// ✅ 5. Image Processing (Grayscale Images)
// ------------------------------------------
// - 100x100 pixel image stored in 2D array
unsigned char image[100][100];  // Each value = pixel intensity

// ✔ Use Case: Filtering, edge detection, matrix operations

// ---------------------------------------------------------------------
// 🔁 Summary:
// ---------------------------------------------------------------------
// - Arrays are ideal for fixed-size, performance-critical tasks
// - Common in embedded systems, games, networking, and image processing
// - Fast indexing, low overhead, stored in contiguous memory
// ---------------------------------------------------------------------

## ✅ Summary:
// - What is an array? A container storing multiple same-type elements
// - Why use arrays? To store many values using one variable name
// - Memory requirement: Needs continuous memory block
// - Garbage values: Uninitialized variables hold random values


