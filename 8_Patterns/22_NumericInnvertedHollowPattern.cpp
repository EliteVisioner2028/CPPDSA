#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (j == i || j == n - 1 || i == 0 ) {
                cout << j + 1<< " ";  // Print the first or last number of the row
            } else {
                cout << "  ";  // Print a space in the middle
            }
        }
        cout << endl;
    }
}
