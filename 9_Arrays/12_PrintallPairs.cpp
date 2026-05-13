#include<iostream>

using namespace std;

// Function to print all pairs (including diagonal)
void printallPairs(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << "(" << arr[i] << "," << arr[j] << ") ";
        }
        cout << endl;
    }
}

// Function to print lower triangle with diagonal
void printlowertrianglewithdiagonal(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0 ; j <= i ; j++) {
            cout << "(" << arr[i] << "," << arr[j] << ") ";
        }
        cout << endl;
    }
}

// Function to print lower triangle without diagonal
void printlowertrianglewithoutdiagonal(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < i; j++) {
            cout << "(" << arr[i] << "," << arr[j] << ") ";
        }
        cout << endl;
    }
}

// Function to print full reverse triangle with diagonal
void printFullReverseTriangle(int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) { // Start from the last row
        for (int j = 0; j <= i; j++) { // Print elements from column 0 to column i (including diagonal)
            cout << "(" << arr[i] << "," << arr[j] << ") ";
        }
        cout << endl;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4};
    int size = 4;

    // Uncomment one function call at a time to test:

    // printallPairs(arr, size); // Print all pairs
    // printlowertrianglewithdiagonal(arr, size); // Print lower triangle with diagonal
    // printlowertrianglewithoutdiagonal(arr, size); // Print lower triangle without diagonal
    printFullReverseTriangle(arr, size); // Print full reverse triangle with diagonal

}

/*
🔚 Final Notes for Interview:
- Time Complexity for all: O(n^2)
- Space Complexity: O(1)
- These patterns help in matrix traversal, dynamic programming, and simulations.

❓ Q: Can this be used for 2D arrays?
✅ Yes — simply replace arr[i] and arr[j] with arr[i][j] or adjust indexes accordingly.

❓ Q: Can you print upper triangle similarly?
✅ Yes — change loop conditions: j > i or j >= i for upper triangle variants.
*/

// -------------------------------------------------------------------------------------------

// #include <iostream>
// using namespace std;

/*
✈️ Real-Life Scenario: Airline Route Simulator

🧠 Problem:
Given a list of cities, simulate all possible direct flight routes between them.

✅ Approach: Print All Pairs
- Each city can have a direct flight to any other city (including itself)
- We use nested loops to generate (source, destination) city pairs

🏁 Output:
Each pair (City A, City B) represents a possible direct flight

💼 Real-world Use Cases:
- Airline companies planning route networks
- Fare matrix calculation between cities
- Demand forecasting for direct connections
- Logistics route planning tools
- Airport connectivity simulation

🔎 Interview Insight:
This nested loop approach models real-world 2D relationships.
Common in simulations, logistics, networking, and system design.

*/

// void printAllFlightRoutes(string cities[], int size) {
//     for (int i = 0; i < size; i++) {
//         for (int j = 0; j < size; j++) {
//             cout << "(" << cities[i] << " → " << cities[j] << ") ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     string cities[] = {"Delhi", "Mumbai", "Chennai", "Kolkata"};
//     int size = 4;

//     cout << "✈️ All possible direct flight routes:\n\n";
//     printAllFlightRoutes(cities, size);

//     return 0;
// }
