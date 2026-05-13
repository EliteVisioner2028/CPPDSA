// #include <iostream>
// #include <algorithm>
// using namespace std;

// int MissingNumber(int arr[], int size) {
//     sort(arr, arr + size); // Sort the array

//     for (int i = 0; i < size; i++) {
//         if (arr[i] == i) {
//             continue; // Found the missing number
//         }
//         else{
//             return i;
//         }
//     }
//     // If all numbers from 0 to size-1 are present, then missing number is 'size'
//     return size;
// }

// int main() {
//     int size;
//     cout << "Enter the size: ";
//     cin >> size;

//     int arr[size];
//     cout << "Enter the elements: ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }

//     int result = MissingNumber(arr, size);
//     cout << "Missing Number is: " << result << endl;
//     return 0;
// }

// Time and Space Complexity?
// Answer:
// Time Complexity:
// O(n log n) due to sorting. The loop is O(n) but dominated by the sort.

// Space Complexity:
// O(1) if we assume in-place sorting.

// Can this be optimized?

// Answer:
// Yes. Sorting is not required. A better approach is the XOR Method or the Sum Formula method.


//Optimised Approach

#include <iostream>
#include <algorithm>
using namespace std;

int MissingNumber(int arr[], int size) {
    int ans = 0;

    for(int i = 0 ; i < size ; i++){
        ans = ans ^ arr[i];
    }

    int n = size;

    for(int i = 0 ; i <= n ; i++){
        ans = ans ^ i;
    }
    return ans;
}

int main() {
    int size;
    cout << "Enter the size: ";
    cin >> size;

    int arr[size];
    cout << "Enter the elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int result = MissingNumber(arr, size);
    cout << "Missing Number is: " << result << endl;
    return 0;
}
