#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<char> v = {'a', 'f', 'd'};
  
      // Inserting 'z' at the back
      v.push_back('z');
  
      // Inserting 'c' at index 1
      v.insert(v.begin() + 1, 'c');

      for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    return 0;
}

// size() -> number of elements currently in the vector
// capacity() -> total elements vector can store before reallocating

// When you use push_back(), vector grows automatically
// If size exceeds capacity, vector allocates a larger memory block
// Typically, when the vector becomes full (i.e., size == capacity),
// it automatically increases its capacity — usually by doubling:
// e.g., capacity: 1 → 2 → 4 → 8 → 16 → 32 ...
// This helps reduce the number of reallocations and ensures that
// push_back() runs in amortized constant time (O(1)).

// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> v;

//     cout << "Tracking vector size and capacity during insertion:\n";
//     for (int i = 1; i <= 20; ++i) {
//         v.push_back(i);
        
//         cout << "Inserted: " << i
//              << " | Size: " << v.size()
//              << " | Capacity: " << v.capacity() << endl;
//     }

//     return 0;
// }
