// Find Pivot Index

// You're given an array of numbers.
// You need to find an index i such that:
// The sum of elements to the left of i is equal to
// The sum of elements to the right of i.
// Return the first (leftmost) such index.
// If no such index exists, return -1

// Input: nums = [1, 7, 3, 6, 5, 6]

//             ↑
//           index = 3

// Left side:  1 + 7 + 3 = 11
// Right side: 5 + 6     = 11

// So, index 3 is the pivot index. Output = 3

// ----------------------1. Brute Force------------------------

// #include <iostream>
// using namespace std;

// int main()
// {
//     int size;
//     cout << "Enter the size: ";
//     cin >> size;
//     if (size <= 1)
//     {
//         cout << "Array size must be greater than 1 to find a pair.";
//         return 0;
//     }

//     int arr[size];
//     cout << "Enter the elements: ";
//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }

//     for (int i = 0; i < size; i++)
//     {
//         int lsum = 0;
//         int rsum = 0;
//         for (int j = 0; j < i; j++)
//         {
//             lsum = lsum + arr[j];
//         }
//         for (int j = i + 1; j < size; j++)
//         {
//             rsum = rsum + arr[j];
//         }
//         if (lsum == rsum)
//         {
//             cout << "Pivot index is: " << i << endl;
//             return 0;
//         }
//     }
//     cout << "No pivot index found." << endl;
//     return -1;
// }

// 🔸1. What is the pivot index problem?
// Answer:
// The pivot index is the index in the array where the sum of all elements to the left of the index equals the sum of all elements to the right of the index.
// If such an index exists, we return the leftmost one. Otherwise, we return -1.

// What is the time complexity of your brute-force solution?
// Answer:
// Outer loop runs n times.
// Inner loops (for left and right sums) each run up to n times.
// So, total time complexity is O(n²).

// ----------------------1. Optimal Approach-----------------------

#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter the size: ";
    cin >> size;
    if (size <= 1)
    {
        cout << "Array size must be greater than 1 to find a pair.";
        return 0;
    }

    int arr[size];
    cout << "Enter the elements: ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    int lsum[size] = {0};
    int rsum[size] = {0};

    for (int i = 1; i < size; i++)
    {
        lsum[i] = lsum[i - 1] + arr[i - 1];
    }

    for (int i = size - 2; i >= 0; i--)
    {
        rsum[i] = rsum[i + 1] + arr[i + 1];
    }

    for (int i = 0; i < size; i++)
    {
        if (lsum[i] == rsum[i])
        {
            cout << "Pivot Index is:" << i;
            return 0;
        }
    }
    cout << "No pivot index found." << endl;
    return -1;
}

// Q1. What is the time and space complexity of the optimal solution?
// ⏱️ Time: O(n)
// 🧠 Space: O(1)