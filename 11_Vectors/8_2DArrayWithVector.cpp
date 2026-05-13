#include<iostream>
#include<vector>
using namespace std;

int main(){
// Create a 2D vector (vector of vectors) named 'arr' with 4 rows and 3 columns.
// Each element in the 2D vector is initialized to 0.
vector<vector<int>> arr(4, vector<int>(3, 0));
int rowSize = arr.size();
int colSize = arr[0].size();
// Print the 2D vector.
for (int i = 0; i < rowSize; i++) {
    for (int j = 0; j < colSize; j++) {
        cout << arr[i][j] << " ";
        }
        cout << endl;
        }
}

