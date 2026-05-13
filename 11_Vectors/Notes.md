Memory Allocation in C++ (With Real-Life Examples)

--------------------------------------------------

Vector in C++
A vector is a dynamic array in C++ that can grow and shrink in size, making it an efficient and versatile data structure for storing and manipulating a sequence of elements.

--------------------------------------------------

Static Memory Allocation

Summary:
- Allocated at compile time
- Memory comes from the stack
- Fixed size, fast access
- Automatically deallocated when out of scope

Example:
int x = 10;
int arr[5];

Real-Life Analogy: Fixed Classroom Chairs
Imagine a classroom with 30 fixed chairs:

- If 20 students come, 10 chairs are wasted
- If 40 students come, 10 students have no space
- Chairs are permanently fixed — can't increase or decrease

Same as:
int fixedChairs[30];  // Always reserves space for 30 elements

--------------------------------------------------

Dynamic Memory Allocation

Summary:
- Allocated at runtime using 'new'
- Memory comes from the heap
- Size can change during execution
- Manual deallocation required using 'delete'

Example:
int* p = new int;
delete p;

Real-Life Analogy: Renting Chairs on Demand
Imagine a function hall where you rent chairs:

- 25 students come → rent 25 chairs
- Next time 100 come → rent 100 chairs
- After the event, return the chairs

Same as:
int* rentedChairs = new int[n];  // Allocate n elements
delete[] rentedChairs;           // Free memory

--------------------------------------------------

Full Example Code in C++

#include <iostream>
using namespace std;

int main() {
    // Static Allocation (Fixed chairs)
    int fixedChairs[5] = {1, 2, 3, 4, 5};  // 5 students
    cout << "Static (fixed) chairs: ";
    for (int i = 0; i < 5; i++) {
        cout << fixedChairs[i] << " ";
    }
    cout << endl;

    // Dynamic Allocation (Rent chairs)
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int* rentedChairs = new int[n];  // Allocate chairs for n students
    for (int i = 0; i < n; i++) {
        rentedChairs[i] = i + 1;
    }

    cout << "Dynamic (rented) chairs: ";
    for (int i = 0; i < n; i++) {
        cout << rentedChairs[i] << " ";
    }
    cout << endl;

    delete[] rentedChairs;  // Return rented chairs (free memory)

    return 0;
}

--------------------------------------------------

Quick Comparison Table

Feature                 | Static Allocation      | Dynamic Allocation
------------------------|------------------------|----------------------------
Allocation Time         | Compile-time           | Runtime
Memory Location         | Stack                  | Heap
Size Flexibility        | Fixed                  | Flexible
Speed                   | Faster                 | Slightly slower
Deallocation            | Automatic              | Manual (delete)
Use Case                | Known size             | Unknown or variable size

--------------------------------------------------

Note:
Use std::vector for most dynamic array needs. It is safer, easier to use, and automatically manages memory.

--------------------------------------------------
Using std::vector (Smart Dynamic Array)

-Allocated on the heap
-Automatically resizes
-Memory managed by C++ internally
-Offers rich functions (push_back, size, etc.)

🪑 Real-Life Analogy: Smart Expandable Chairs
Imagine a classroom with smart chairs:
As students enter, new chairs automatically appear
No need to manage or clean up
Handles resizing and memory management for you

// ----------------------------------------------------------
// Features of std::vector in C++
// ----------------------------------------------------------

// 1. Dynamic Sizing
//    - Automatically grows and shrinks at runtime
//    - No need to define fixed size like arrays

// 2. Contiguous Memory
//    - Elements are stored in continuous memory blocks
//    - Allows fast access using index: v[i]

// 3. Automatic Memory Management
//    - Handles memory allocation and deallocation internally
//    - No need to use new/delete

// 4. Fast Insertion at End
//    - push_back() is very efficient (amortized O(1))

// 5. Capacity Growth
//    - Capacity increases geometrically (usually doubles when full)
//    - Use reserve(n) to avoid multiple reallocations

// 6. Built-in Functions
//    - push_back(), pop_back(), insert(), erase(), clear()
//    - resize(n), reserve(n), shrink_to_fit(), etc.

// 7. STL Compatible
//    - Works with algorithms like sort(), reverse(), find(), etc.

// 8. Supports Iterators
//    - begin(), end(), rbegin(), rend(), etc.
//    - Easy to loop using range-based for loop or iterator

// 9. Type-Safe and Generic
//    - Templated: works with int, float, string, or custom classes

// 10. Exception Safe
//     - Throws exceptions for out-of-range access (e.g., at())
//     - Handles internal memory safely during reallocation

// ----------------------------------------------------------
// Best Practice:
// Use vector over raw arrays for safety, flexibility, and STL support
// ----------------------------------------------------------
