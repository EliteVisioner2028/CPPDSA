#include <iostream>
#include<assert.h>
using namespace std;


int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int width = 2 * n - 1;  // Dynamic width based on n
    assert(n<=9);
    for (int i = 0; i < n; i++) {
        int start_num_index = n - 1 - i;  // Dynamic starting index
        int digit_to_print = i + 1;
        int count_number = digit_to_print;

        for (int j = 0; j < width; j++) {
            if (j == start_num_index && count_number > 0) {
                cout << digit_to_print;
                start_num_index += 2;  // Move to the next position for the number
                count_number--;
            } else {
                cout << "*";  // Print stars elsewhere
            }
        }
        cout << endl;
    }

    return 0;
}
