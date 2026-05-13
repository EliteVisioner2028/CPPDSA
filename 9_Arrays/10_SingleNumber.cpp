// Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.

// You must implement a solution with a linear runtime complexity and use only constant extra space.

// Example 1:
// Input: nums = [2,2,1]
// Output: 1

// Example 2:
// Input: nums = [4,1,2,1,2]
// Output: 4

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of an array:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of an array:";
    for(int i=0;i<n;i++)
    cin>>arr[i];

    int singleNumber = 0;
    for (int i = 0; i < n; i++)
    {
        singleNumber ^= arr[i];
    }
    cout<<"The single number is:"<<singleNumber;
}

// Input: nums = [2,2,1]

/*
let single number = 0;
for(i=0 ; i<2 ; i++){
singleNumber = 0 ^ 2; is 2
singleNumber = 2 ^ 2; is 0
singleNumber = 0 ^ 1; is 1
}
*/

/*
Time Complexity: O(n) — One traversal of the array
Space Complexity: O(1) — Only one variable (singleNumber) is used
*/

/*
✅ Why XOR is the Best Fit?
Meets both constraints:

Linear time

Constant space

Simple, elegant, and does not require additional data structures like hash maps or sets
*/


/*
"What if the array is unsorted? Will your solution still work?"
✅ Trick: XOR doesn't care about order or sorting.

Answer confidently:

"Yes, because XOR is commutative and associative. The input order does not affect the result."

*/

/*
"This input breaks the rules of the original problem. The XOR method only works when one number appears once and all others appear twice. If more than one number is unique, XOR won’t give the correct result. We’d need a different solution."
*/
