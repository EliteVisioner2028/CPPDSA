//Function with arrays

#include<iostream>
using namespace std;

bool searchTarget(int arr[] , int size , int target){
    for(int i = 0 ; i<size ; i++){
        if(arr[i] == target){
            cout<<"Target Found";
            return true;
        }
    }
    cout<<"Target Not Found.";
}

int main(){
    int size , target;
    cout<<"Enter the size of an array:";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements of an array:";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Enter the target element to search for:";
    cin>>target;

    bool result = searchTarget(arr,size,target);
}


/*
🔍 LINEAR SEARCH THEORY

✅ Linear Search is the simplest search algorithm.
→ It checks each element of an array or list one by one.
→ It continues until it finds the target or reaches the end of the array.

🕒 Time Complexity:
- Best Case:     O(1)   → if the element is at the first index
- Average Case:  O(n)
- Worst Case:    O(n)   → if the element is at the end or not found

📦 Space Complexity: O(1)
- No extra space is used except a few variables for iteration

📌 Key Features:
- Works on both sorted and unsorted data
- Very simple to implement and understand
- Not efficient for large datasets
- Good for small lists or when data is not sorted

🧠 Analogy:
Imagine searching your name in a paper list — you check one entry at a time, top to bottom. That’s linear search.
*/

// "Linear search is a basic technique where I check every element one by one. It doesn’t need sorted data, and it's easy to implement. But it becomes inefficient for large datasets since the time complexity is O(n) in most cases. Best case is O(1) if I’m lucky and the target is at the start."


// 🗣️ "Why do we pass the size of the array separately to a function in C++?"
// "Because in C++, when we pass an array to a function, it actually passes only the base address, not the full array.
// So inside the function, there's no way to find out how many elements the array has — it loses that size information.
// That’s why we must pass the size separately, so the function knows how many elements to work with."
// “When we pass an array to a function, it actually becomes a pointer.
// A pointer doesn’t carry the size of the array, so the function loses that information.
// That’s why we pass the size separately — so the function knows how far to loop.”