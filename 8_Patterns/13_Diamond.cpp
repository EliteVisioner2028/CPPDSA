#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the value: ";
    cin >> n;

    // Full Pyramid
    for (int i = 0; i < n; i++) {
        // 1. Print spaces
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // 2. Print stars
        for (int k = 0; k < i + 1; k++) {
            cout << "* ";
        }
        cout << endl;
    }
    // Inverted Pyramid
    for (int i = 0; i < n; i++) {
        // 1. Print spaces
        for (int j = 0; j < i; j++) {
            cout << " ";
        }

        // 2. Print stars
        for (int k = 0; k < n - i; k++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
