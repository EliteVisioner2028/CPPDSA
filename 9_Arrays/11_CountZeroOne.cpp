/*
Given an array of only 0s and 1s, sort the array so that all 0s come first, followed by 1s.

✅ Approach: Counting Method
- Step 1: Count the number of 0s in the array
- Step 2: Fill the first 'count' elements with 0
- Step 3: Fill the remaining elements with 1
*/

/*
Input: arr = [0, 1, 0, 1, 1, 0]
zeroCount = 3
Output: [0, 0, 0, 1, 1, 1]
*/

#include <iostream>
#include <algorithm>
using namespace std;

// Counting approach
void countingApproach(int arr1[], int n)
{
    int zeroCount = 0;

    // Count number of 0s
    for (int i = 0; i < n; i++)
    {
        if (arr1[i] == 0)
        {
            zeroCount++;
        }
    }

    // Fill with 0s and then 1s
    // Method 1

    // for (int i = 0; i < zeroCount; i++) {
    //     arr[i] = 0;
    // }
    // for (int i = zeroCount; i < n; i++) {
    //     arr[i] = 1;
    // }

    // Method 2
    fill(arr1, arr1 + zeroCount, 0);
    fill(arr1 + zeroCount, arr1 + n, 1);
}

void sortingApproach(int arr2[ ] , int n ){
    sort(arr2 , arr2+n);
}

int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int arr1[n], arr2[n];
    cout << "Enter the elements (only 0s and 1s): ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr1[i];
        arr2[i] = arr1[i];
    }

    // Call Counting Approach
    countingApproach(arr1, n);

    cout << "Sorted using Counting Approach: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr1[i] << " ";
    }
    cout<<endl;

    // Call Sorting Approach
    sortingApproach(arr2, n);
    cout << "Sorted using Inbuilt sort Approach: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr2[i] << " ";
    }
    return 0;
}

/*
Time Complexity:
- Counting Method: O(n)
- Inbuilt sort(): O(n log n) — comparison-based

Space Complexity:
- Both methods: O(1) — in-place sorting
*/

/*
✅ Why Counting is Efficient?
- We are only dealing with binary values (0 and 1)
- No need to sort — just count and fill
- Fast, simple, and in-place

✅ Better than comparison-based sorting for binary arrays
*/

/*
✅ Why use inbuilt sort()?
- Quick solution when not constrained by optimal time
- Good for any general array (not just 0s and 1s)
- STL handles edge cases internally

❌ Not optimal for binary arrays (extra log n overhead)
*/

/*
"What if the array contains elements other than 0 and 1?"
❌ Counting method will fail.
✅ sort() still works — it doesn’t rely on specific values

✅ Can mention in interview:
Use counting when input is binary (0s and 1s only).
Use sort() for more general-purpose needs.
*/