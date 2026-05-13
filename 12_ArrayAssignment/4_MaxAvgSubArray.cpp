// ✅ Interview Question:
// Note:INT_MIN = -2147483648
// ➤ "Given an array of integers and a number k, find the maximum average of any contiguous subarray of size k."
#include <iostream>
#include <climits> // For INT_MIN, INT_MAX
using namespace std;

// Brute Force

// double MaxAvgSubArray(int arr[], int size, int k)
// {
//     int maxSum = INT_MIN;
//     int i = 0, j = k - 1;
//     while (j < size)
//     {
//         int sum = 0;
//         for (int y = i; y <= j; y++)
//         {
//             sum = sum + arr[y];
//         }
//         maxSum = max(maxSum, sum);
//         i++;
//         j++;
//     }

//     double maxAvg = (double)maxSum / k;
//     return maxAvg;
// }

// int main()
// {
//     int size;
//     cout << "Enter the size: ";
//     cin >> size;

//     int arr[size];
//     cout << "Enter the elements: ";
//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }

//     int k;
//     cout << "Enter the Window Size:";
//     cin >> k;

//     double maxSubArray = MaxAvgSubArray(arr, size, k);
//     cout << "Maximum Average SubArray: " << maxSubArray;
//     return 0;
// }

// 📌 Time and Space Complexity
// Time Complexity	:  O(n * k) - for each starting index, you compute the sum of k elements
// Space Complexity : O(1) -  no extra space used
// 🔁 Analogy:
// In brute-force, we're recalculating the sum of [i...j] from scratch every time.

// Optimize using Sliding Window Technique

#include <iostream>
#include <climits> // For INT_MIN, INT_MAX
using namespace std;

double MaxAvgSubArray(int arr[], int size, int k)
{
    int maxSum = INT_MIN;

    {
        int sum = 0;
        for (int i = 0; i < k; i++)
        {
            sum = sum + arr[i]; // sum of first window
        }

        int maxsum = sum;
        for (int i = k; i < size; i++)
        {
            sum = sum + arr[i] - arr[i - k];
            maxSum = max(maxSum, sum);
        }
    }

    double maxAvg = (double)maxSum / k;
    return maxAvg;
}
int main()
{
    int size;
    cout << "Enter the size: ";
    cin >> size;

    int arr[size];
    cout << "Enter the elements: ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int k;
    cout << "Enter the Window Size:";
    cin >> k;

    double maxSubArray = MaxAvgSubArray(arr, size, k);
    cout << "Maximum Average SubArray: " << maxSubArray;
    return 0;
}

//Introduce the sliding window intuition

// “Instead of recalculating the sum of k elements every time, I can reuse the work I’ve already done.
// If I know the sum of a window [i...i+k-1], then the next window [i+1...i+k] can be computed in O(1) by:
// So I subtract the element that goes out of the window, and add the element that comes into the window.”
// TC = O(n), SC = O(1)