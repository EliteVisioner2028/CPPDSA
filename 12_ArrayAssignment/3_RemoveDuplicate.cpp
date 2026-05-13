✅ Objective
// Remove duplicate elements from a sorted array and return the new length containing only unique elements. The array should be modified in-place, without using extra space.
#include <iostream>
#include <algorithm> // for sort
using namespace std;

int RemoveDuplicate(int arr[], int size)
{
    if (size == 0 || size == 1)
        return size;

    int j = 0, i = 1; // index of last unique element
    for (i = 1; i < size; i++)
    {
        if (arr[i] == arr[j])
        {
            i++;
        }
        else
        {
            j++;
            arr[j] = arr[i];
        }
    }
    return j + 1;
    // We need to return the count of unique elements in the array.
    // 'j' points to the index of the last unique element found.
    // Since array indices start from 0, the total number of unique elements.
    // is (j - 0 + 1), which simplifies to (j + 1).
    // Example: For the array [0, 1, 2, 3, 4, 3, 4], if 'j' ends at index 4,
    // then the number of unique elements is 4 - 0 + 1 = 5.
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

    // Sort array first
    sort(arr, arr + size);

    int newSize = RemoveDuplicate(arr, size);
    cout << "After Removing Duplicates: ";
    for (int i = 0; i < newSize; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

// 🧠 Key Concepts
// In-place removal: Do not use extra space; update the array itself.
// Sorted array: Duplicates will be adjacent, so we can compare consecutive elements.

// Two-pointer approach:
// One pointer (j) tracks position of last unique element.
// Second pointer (i) scans the array for new unique elements.

// 🕒 Time and Space Complexity

// Time Complexity: O(n)
// Only one pass through the array is made.

// Space Complexity: O(1)
// No extra space used; modifications are done in-place.