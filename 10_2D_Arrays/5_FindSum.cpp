#include<iostream>
using namespace std;


//Row Sum

// int findSumRow(int arr[][3] , int rowSize , int colSize){
//     for(int i = 0 ; i < rowSize ; i++){
//         int sum = 0;
//         for(int j = 0 ; j < colSize ; j++){
//             sum += arr[i][j];
//         }
//         cout<<"Sum of row "<< i << " is:"<<sum;
//         cout<<endl;
// }
// }


// Column Sum
int findSumCol(int arr[][3] , int colSize , int rowSize){
    for(int j = 0 ; j < colSize ; j++){
        int sum = 0;
        for(int i = 0 ; i < rowSize ; i++){
            sum += arr[i][j];
}
cout<<"Sum of column "<< j << " is:"<<sum;
cout<<endl;
}
}

//Diagnonal Sum

int findDiagonalSum(int arr[][3], int rowSize, int colSize) {
    int primaryDiagonalSum = 0;
    int secondaryDiagonalSum = 0;

    for (int i = 0; i < rowSize; i++) {
        primaryDiagonalSum += arr[i][i];               // Primary diagonal: (i, i)
        secondaryDiagonalSum += arr[i][colSize - i - 1]; // Secondary diagonal: (i, colSize-i-1)
    }

    cout << "Primary Diagonal Sum: " << primaryDiagonalSum << endl;
    cout << "Secondary Diagonal Sum: " << secondaryDiagonalSum << endl;

    return primaryDiagonalSum + secondaryDiagonalSum;
}

int main(){
int arr[3][3] = {
                    {10, 20, 100},
                    {30, 40, 200},
                    {50, 60, 300}
                   };

    int rowSize = 3;
    int colSize = 3;

    // findSumRow(arr,rowSize,colSize);
    // findSumCol(arr,rowSize,colSize);
    findDiagonalSum(arr, rowSize, colSize);
}


// 🔹 Key Point:
// When you pass a 2D array to a function in C++, you're not passing the whole array — you’re passing a pointer to its first row.

// 🔷 You Have This in main()
// int arr[3][3] = {
//   {1, 2, 3},
//   {4, 5, 6},
//   {7, 8, 9}
// };
// This is a 3-row, 3-column 2D array. You can think of it like a table:

// Row 0 → [1 2 3]
// Row 1 → [4 5 6]
// Row 2 → [7 8 9]

// 🔶 How Is This Stored in Memory?
// C++ stores 2D arrays in row-major order, meaning row by row, left to right.

// So in memory, this looks like:

// arr[0][0] → 1
// arr[0][1] → 2
// arr[0][2] → 3
// arr[1][0] → 4
// arr[1][1] → 5
// arr[1][2] → 6
// arr[2][0] → 7
// arr[2][1] → 8
// arr[2][2] → 9
// It’s one long block of memory like this:

// [1][2][3][4][5][6][7][8][9]
// So arr is a pointer to the first row, which is [1 2 3].

// 🔷 When You Pass arr to a Function
// Let’s say you do this:


// void printArray(int arr[][3], int rows, int cols);

// int main() {
//     int arr[3][3] = {...};
//     printArray(arr, 3, 3);
// }
// 🔍 What is really happening?
// arr decays (automatically converts) to a pointer to the first row.

// So you're passing:
// 👉 a pointer to int[3] — that is: a pointer to an array of 3 integers.

// This is the real type of arr in the function:

// int (*arr)[3]  // pointer to array of 3 ints
// 🔶 Why Must You Specify the Column Size ([3])?
// Because when the compiler wants to access arr[i][j], it needs to calculate:

// address of arr[i][j] = base_address + (i * number_of_columns + j)
// 🔸 Example:
// To find arr[2][1], compiler must:

// Go to row 2: skip 2 full rows → 2 * 3 = 6 elements

// Then go to column 1 → add 1 more element

// So it jumps to the 7th element (index 6) in memory.

// It must know how many columns are in each row — that's why [3] is required.

// 🔷 Deep Look at Function Side
// This function:

// void printArray(int arr[][3], int rows, int cols)
// Is really working like:

// void printArray(int (*arr)[3], int rows, int cols)
// Which means:

// arr is a pointer to arrays of 3 integers (int[3])

// So arr + i moves to the ith row

// *(arr + i) gives you the whole row

// *(*(arr + i) + j) gives the element at i,j

// arr            → address of arr[0] → 0x100
// arr + 2        → address of arr[2] → 0x118
// *(arr + 2)     → arr[2]            → points to 7, 8, 9
// *(arr + 2) + 1 → pointer to arr[2][1] → 0x11C
// *(*(arr + 2) + 1) → value at arr[2][1] → 8 ✅

// 🔚 Final Analogy

// Let’s say arr is a bookshelf with 3 shelves (each shelf has 3 books):

// arr + i → Walk to shelf number i (location)

// *(arr + i) → Look at all 3 books on that shelf (row)

// Then:

// *(arr + i) + j → Go to book number j on that shelf

// *(*(arr + i) + j) → Read the actual book → value at arr[i][j]

// That’s exactly what arr[i][j] means internally.


// 🔹 2D arrays are passed by reference-like behavior using pointers.
// 🔹 The array decays into a pointer to its first row: int (*)[columns]
// 🔹 No copy is made; the function works directly on the original array memory.
// 🔹 So any change inside the function reflects in the caller.
// So now new array copy is created here