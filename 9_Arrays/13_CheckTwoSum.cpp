#include <iostream>
using namespace std;
// Rather then returning true or false we are going to return pair.

// Example 1:

// Input: nums = [2,7,11,15], target = 9
// Output: [0,1]
// Explanation: Because nums[0] + nums[1] == 9, we return [0, 1].

// ----------------1. Initially this code is without using two pair.-----------------

// bool checkTwoSum(int arr[] , int size , int target){
//     for(int i = 0 ; i < size ; i++){
//         for(int j = 0 ; j < size ; j++){
//             if(i != j && arr[i] + arr[j] == target){
//                 return true;
//             }
//         }
//     }
//     return false;
// }
// int main(){

//     int size;
//     cout<<"Enter the size :";
//     cin>>size;

//     int arr[size];
//     cout<<"Enter the elements :";
//     for(int i=0;i<size;i++){
//         cin>>arr[i];
//     }

//     int target;
//     cout<<"Enter the target sum :";
//     cin>>target;

//     bool store = checkTwoSum(arr,size,target);
//     if(store == true){
//         cout<<"Two sum found"<<endl;
//     }
//     else{
//         cout<<"Two sum not found"<<endl;
//     }
//     return 0;
// }

//-------------2. Two Pair base approach-----------------

/* A pair is used to store two values together, which can be of the same or different data types.
    It is a part of the <utility> header in the C++ Standard Template Library (STL).

    Key Points:
    - Purpose: Combines two values into a single unit (like a tuple of size 2).
    - Access Elements:
      * Use .first to access the first value.
      * Use .second to access the second value.
    - Fixed Order: Elements are stored in a fixed order: first and second.

    Syntax:
    pair<data_type1, data_type2> Pair_name;

    Ways to Initialize a Pair:
    1. Default Initialization:
       pair<int, char> g1; // Default initialization

    2. Direct Initialization:
       pair<int, char> g2(1, 'a'); // Different data types
       pair<int, int> g3(1, 10);   // Same data types

    3. Copy Initialization:
       pair<int, int> g4(g3); // Copy of g3

    4. Using make_pair Function:
       g2 = make_pair(1, 'a');

    5. Using Curly Braces:
       g2 = {1, 'a'};
*/

// #include<iostream>
// using namespace std;

// pair<int , int> checkTwoSumUsingPair(int arr[], int size, int target) {
//     pair<int, int> ans = make_pair(-1, -1);

//     for(int i = 0; i < size; i++) {
//         for(int j = 0; j < size; j++) {
//             if(i != j && arr[i] + arr[j] == target) {
//                 ans.first = arr[i];
//                 ans.second = arr[j];
//                 return ans;
//             }
//         }
//     }
//     return ans;
// }

// int main() {
//     int size;
//     cout << "Enter the size: ";
//     cin >> size;
//     if(size <= 1) {
//         cout << "Array size must be greater than 1 to find a pair.";
//         return 0;
//     }

//     int arr[size];
//     cout << "Enter the elements: ";
//     for(int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }

//     int target;
//     cout << "Enter the target sum: ";
//     cin >> target;

//     pair<int, int> ans = checkTwoSumUsingPair(arr, size, target);

//     if(ans.first == -1 && ans.second == -1) {
//         cout << "No pair found";
//     } else {
//         cout << "Pair found: (" << ans.first << ", " << ans.second << ")";
//     }

//     return 0;
// }

// "What is the purpose of using (-1, -1)?"

// Expected answer: It acts as a sentinel value indicating no valid pair has been found.

// "What is the time complexity of your solution?"

// Your code has O(n²) time complexity due to the nested loop.

// "What does your function return if no valid pair exists?"

// It returns (-1, -1), which is then checked in main() to print 'No pair found'.

// "Can you optimize this solution?"

// Yes! You can reduce time complexity to O(n) using a hash map (unordered_map in C++):

// "Can the array have negative numbers? Will your solution still work?"

// Yes, the logic still works for negative numbers as long as arithmetic is correctly applied.

// "What if the array has duplicate values?"

// Your code can find the first matching pair with duplicates, but logic might need fine-tuning depending on the specific requirement.

//-------------3. PrintAllPair base approach-----------------
// #include <iostream>
// using namespace std;

// int checkTwoSumByPrintAllPairs(int arr[] , int size , int target){
//     bool found = false;

//     cout<<"Pair Found :";
//     for(int i = 0 ; i < size ; i++){
//         for(int j=0 ; j < size;j++){
//         if(arr[i] + arr[j] == target){
//             cout<<"("<<arr[i]<<","<<arr[j]<<")";
//             found = true;
//         }
//     }
// }
//     if(!found){
//             cout<<"No Pair Found";
//     }
// }

// int main(){
//     int size;
//     cout << "Enter the size: ";
//     cin >> size;
//     if(size <= 1) {
//         cout << "Array size must be greater than 1 to find a pair.";
//         return 0;
//     }

//     int arr[size];
//     cout << "Enter the elements: ";
//     for(int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }

//     int target;
//     cout << "Enter the target sum: ";
//     cin >> target;

//     int result = checkTwoSumByPrintAllPairs(arr,size,target);

//     return 0;
// }

// 4. Optimised Approach :  Two-Pointer Technique (or Two-Pointer Approach) after sorting.

#include <iostream>
#include <algorithm>
using namespace std;

int checkTwoSumByPrintAllPairs(int arr[], int size, int target)
{
    sort(arr, arr + size); // Sort the array
    int left = 0;
    int right = size - 1;
    bool found = false;

    while (left <= right)
    {
        int sum = arr[left] + arr[right];
        if (sum == target)
        {
            cout << "Pair found: (" << arr[left] << ", " << arr[right] << ")\n";
            found = true;
            // Move both pointers to look for other pairs
            left++;
            right--;
        }
        else if (sum > target)
        {
            right--;
        }
        else
        {
            left++;
        }
    }

    if (!found)
    {
        cout << "No pairs found with the given target sum.\n";
    }

    return found ? 1 : 0;
}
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

    int target;
    cout << "Enter the target sum: ";
    cin >> target;

    int result = checkTwoSumByPrintAllPairs(arr, size, target);

    return 0;
}

// Why do we sort the array before finding pairs?

// Sorting is necessary for the two-pointer technique to work efficiently. Once sorted, we can move the left and right pointers toward each other:
// If the sum is too small, we move left to get a larger number.
// If the sum is too big, we move right to get a smaller number.
// This reduces the time complexity from O(n²) to O(n log n) due to sorting, followed by an O(n) traversal.

// What is the time complexity of this approach?
// Answer:
// Sorting takes O(n log n).
// The two-pointer traversal takes O(n).
// So, overall time complexity is O(n log n).