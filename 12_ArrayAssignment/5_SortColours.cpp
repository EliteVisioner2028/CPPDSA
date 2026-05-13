// ✅ Interview Question: Sort an Array of 0s, 1s, and 2s

// Problem Statement:
// You are given an array consisting only of the integers 0, 1, and 2.
// Your task is to sort the array in ascending order, without using any built-in sort function.
//
// Example:
// Input:  [2, 0, 2, 1, 1, 0]
// Output: [0, 0, 1, 1, 2, 2]


//-------------------------- Using STL LIBRARY --------------------------
// #include <iostream>
// #include <vector>
// #include <algorithm>  // for sort
// using namespace std;
//
// void sort012(vector<int>& arr) {
//     sort(arr.begin(), arr.end()); // STL sort does the job
// }
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> arr(n);
//
//     for (int i = 0; i < n; i++) cin >> arr[i];
//
//     sort012(arr);
//
//     for (int i = 0; i < n; i++) cout << arr[i] << " ";
//     return 0;
// }
//
// Time Complexity  : O(n log n)  (because of sort)
// Space Complexity : O(n)        (vector storage)


//-------------------------- Counting Method --------------------------
// #include <iostream>
// using namespace std;
//
// void sort012(int arr[], int n) {
//     int count0 = 0, count1 = 0, count2 = 0;
//
//     // Count how many 0s, 1s, and 2s
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == 0) count0++;
//         else if (arr[i] == 1) count1++;
//         else count2++;
//     }
//
//     // Refill the array in sorted order
//     int idx = 0;
//     for (int i = 0; i < count0; i++) arr[idx++] = 0;
//     for (int i = 0; i < count1; i++) arr[idx++] = 1;
//     for (int i = 0; i < count2; i++) arr[idx++] = 2;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//
//     for (int i = 0; i < n; i++) cin >> arr[i];
//
//     sort012(arr, n);
//
//     for (int i = 0; i < n; i++) cout << arr[i] << " ";
//     return 0;
// }
//
// Time Complexity  : O(n)
// Space Complexity : O(1)  (only counters used)


//-------------------------- 3 Pointer Approach (Dutch National Flag) --------------------------
#include <iostream>
using namespace std;

// ✅ In-place Solution Explanation:
// - In-place means: modify the array directly with O(1) extra variables
// - Allowed: few helper variables (low, mid, high)
// - Not allowed: creating extra arrays of size n

void sort012(int arr[], int n) {
    int low = 0, mid = 0, high = n - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else { // arr[mid] == 2
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) cin >> arr[i];

    sort012(arr, n);

    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    return 0;
}

// Time Complexity  : O(n)  (each element is processed at most once)
// Space Complexity : O(1)  (only low, mid, high pointers)
