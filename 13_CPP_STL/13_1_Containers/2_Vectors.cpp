#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

    // =================================================
    // VECTOR IN C++ STL
    // =================================================

    // Definition:
    // Vector is a dynamic array provided by STL.
    // It can grow or shrink automatically in size.

    // Features:
    // 1. Fast random access -> O(1)
    // 2. Dynamic resizing
    // 3. Insertion/deletion at end is efficient
    // 4. Stores elements in contiguous memory

    // Interview Note:
    // When vector becomes full:
    // 1. Creates new array of double capacity
    // 2. Copies old elements
    // 3. Inserts new element
    // 4. Deletes old memory

    // Capacity Growth:
    // 1 → 2 → 4 → 8 → 16 ...

    // =================================================
    // 1. Creating Vectors
    // =================================================

    vector<int> v;               // Empty vector

    vector<int> a(5);            // Size 5

    vector<int> b(5,10);         // Size 5 with all values 10

    // =================================================
    // 2. push_back()
    // Adds element at end
    // Time Complexity -> Amortized O(1)
    // =================================================

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    // =================================================
    // 3. pop_back()
    // Removes last element
    // =================================================

    v.pop_back();

    // =================================================
    // 4. size()
    // Returns number of elements
    // =================================================

    cout << "Size: " << v.size() << endl;

    // =================================================
    // 5. capacity()
    // Returns total allocated memory
    // =================================================

    cout << "Capacity: " << v.capacity() << endl;

    // =================================================
    // 6. front() and back()
    // =================================================

    cout << "Front Element: " << v.front() << endl;

    cout << "Back Element: " << v.back() << endl;

    // =================================================
    // 7. at()
    // Safe element access
    // =================================================

    cout << "Element at index 1: " << v.at(1) << endl;

    // =================================================
    // 8. begin() and end()
    // begin() -> first element
    // end() -> position after last element
    // =================================================

    cout << "Begin Element: " << *(v.begin()) << endl;

    cout << "Last Element: " << *(v.end()-1) << endl;

    // =================================================
    // 9. insert()
    // Inserts element at specific position
    // Time Complexity -> O(n)
    // =================================================

    v.insert(v.begin()+1,100);

    // =================================================
    // 10. erase()
    // Deletes element
    // =================================================

    v.erase(v.begin());

    // =================================================
    // 11. empty()
    // Checks vector is empty or not
    // =================================================

    if(v.empty()){
        cout << "Vector is Empty" << endl;
    }
    else{
        cout << "Vector is Not Empty" << endl;
    }

    // =================================================
    // 12. resize()
    // Changes vector size
    // =================================================

    v.resize(5);

    // =================================================
    // 13. clear()
    // Removes all elements
    // =================================================

    // v.clear();

    // =================================================
    // 14. Traversing Vector
    // =================================================

    cout << "Vector Elements: ";

    for(int i=0; i<v.size(); i++){
        cout << v[i] << " ";
    }

    cout << endl;

    // =================================================
    // 15. Iterators
    // Used to traverse vector
    // =================================================

    cout << "Using Iterator: ";

    vector<int>::iterator it;

    for(it = v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }

    cout << endl;

    // =================================================
    // 16. sort()
    // Sorts vector elements
    // =================================================

    sort(v.begin(), v.end());

    cout << "After Sorting: ";

    for(int x : v){
        cout << x << " ";
    }

    cout << endl;

    // =================================================
    // 17. reverse()
    // Reverses vector
    // =================================================

    reverse(v.begin(), v.end());

    cout << "After Reverse: ";

    for(int x : v){
        cout << x << " ";
    }

    cout << endl;

    // =================================================
    // Interview Questions
    // =================================================

    // Q. Why vector is fast for random access?
    // Ans:
    // Because elements are stored in contiguous memory.

    // Q. Difference between size and capacity?
    // size() -> number of elements
    // capacity() -> total allocated memory

    // Q. Why push_back() is efficient?
    // Because insertion happens at end.

    // Q. Complexity of insertion in middle?
    // O(n), because shifting is required.

    return 0;
}