#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a value:";
    cin >> n;

    int start = 1;

    // First half of the pattern
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 2 * i + 1; j++) {
            if (j % 2 != 0)
                cout << "*";
            else {
                cout << start;
                start++;
            }
        }
        cout << endl;
    }

    // Adjust `start` to point to the beginning of the reverse rows
    start = start - n;

    // Second half of the pattern
    for (int i = n - 1; i >= 0; i--) {
        int temp = start;  // Temporary variable for printing numbers in this row
        for (int j = 0; j < 2 * i + 1; j++) {
            if (j % 2 != 0)
                cout << "*";
            else {
                cout << temp;
                temp++;
            }
        }
        start = start - i;  // Move `start` back to the beginning of the next row
        cout << endl;
    }

    return 0;
}
