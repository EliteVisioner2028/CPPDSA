#include<iostream>
using namespace std;

int main() {
    int arr[3][3] = {
                    {10, 20, 100},
                    {30, 40, 200},
                    {50, 60, 300}
                   };

    int rowSize = 3;
    int colSize = 3;

    // Case 1: Printing the 2D array as it is (row-wise)
    // for(int i = 0 ; i < rowSize ; i++) {
    //     for(int j = 0 ; j < colSize ; j++) {
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // Case 2: Printing the transpose of the 2D array (column-wise traversal)
    // for(int i = 0 ; i < rowSize ; i++) {
    //     for(int j = 0 ; j < colSize ; j++) {
    //         cout << arr[j][i] << " ";
    //     }
    //     cout << endl;
    // }

    // Case 3: Printing only the diagonal elements of the 2D array
    for(int i = 0 ; i < rowSize ; i++) {
        for(int j = 0 ; j < colSize ; j++) {
            if(i == j) { // Check if the element is on the main diagonal
                cout << arr[i][j] << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
