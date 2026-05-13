// ---------------------------------------------------------------------
// 📘 Full Notes: 2D Arrays in C++ (with Real-Life & Interview Comments)
// ---------------------------------------------------------------------

// ✅ Declaration of 2D Array
// ----------------------------
// Syntax: data_type array_name[rows][cols];
int grid[3][4];  // 3 rows, 4 columns

// ✅ Initialization
// -----------------
int matrix[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};

// 🔍 Accessing elements:
int x = matrix[1][2];  // Accesses value 6

// ---------------------------------------------------------------------
// 📦 Memory Representation (Row-Major Order)
// ---------------------------------------------------------------------
// C++ stores 2D arrays in a single linear (1D) block of memory.
// Elements are stored row by row:

// matrix[2][3] = {
//     {1, 2, 3},       ← Row 0
//     {4, 5, 6}        ← Row 1
// };

// 📊 Memory layout in 1D (as stored in RAM):
// Index:       0   1   2   3   4   5
// Value:       1   2   3   4   5   6

// ✅ Access rule:
// arr[i][j] is internally calculated as *(arr + i*cols + j)
// In this case: arr[1][2] → *(arr + 1*3 + 2) = *(arr + 5) = 6

// ---------------------------------------------------------------------
// 🔁 Why Important?
// ---------------------------------------------------------------------
// - Helps in pointer arithmetic and optimization
// - Useful in passing 2D arrays to functions
// - Essential in performance-critical code (e.g., graphics, matrix ops)

// ---------------------------------------------------------------------
// ✅ Interview Tip:
// ---------------------------------------------------------------------
// "Even though you declare a 2D array, it’s laid out in 1D memory.
// That’s why it's fast and cache-friendly when accessed row-wise."
// ---------------------------------------------------------------------

//How formula prepared??

*(arr + i * cols + j)
This formula helps convert a 2D array index [i][j] into a single flat 1D memory offset. Let’s go step by step:

📌 What is i * cols?
Think of the array as rows of seats in a hall, and each row has 3 chairs:

Row 0: [1][2][3]     // i = 0
Row 1: [4][5][6]     // i = 1

Let’s number the memory positions:

[0] [1] [2] [3] [4] [5]  ← these are memory indexes
 ↑   ↑   ↑   ↑   ↑   ↑
 1   2   3   4   5   6   ← actual values

🧠 Now, you want to get arr[1][2] (row 1, column 2)
How many elements do we skip?

First, skip entire row 0

Row 0 has 3 elements, so we skip 3 steps

📌 That's why:
👉 i * cols = 1 * 3 = 3 (skip 3 elements)

➕ Now move j more steps
We want column 2 in that row → so move 2 more steps

📌 Total = 3 + 2 = 5

So we go to index 5 → which is value 6

✅ That's how the formula comes:

Index = i * cols + j

// ---------------------------------------------------------------------
// 📌 Why Use 2D Arrays If They Are Stored As 1D in Memory?
// ---------------------------------------------------------------------

// ✅ 1. Makes Code Human-Friendly
//    - Declaring arr[3][4] tells the reader it's a table with 3 rows & 4 columns
//    - Much easier to understand than calculating manual indexes in a 1D array

// ✅ 2. Logical Grouping (Real-World Structure)
//    - Many real problems are naturally 2D (e.g., grids, matrices, game boards)
//    - Helps developers visualize data like a chessboard or seating layout

// ✅ 3. Compiler Does Pointer Math For You
//    - arr[i][j] is internally calculated as *(arr + i*cols + j)
//    - You don't have to manually handle index math → reduces errors

// ✅ 4. Improves Readability & Maintenance
//    - Easy to debug or modify when dimensions are clear
//    - Works well with nested loops: for (int i) → for (int j)