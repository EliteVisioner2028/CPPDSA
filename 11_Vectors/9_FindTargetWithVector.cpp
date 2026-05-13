#include<iostream>
#include<vector>
using namespace std;

// How array is passed in function in vector form, see carefully

bool findTarget(vector<vector<int>> arr , int target){
    int rowSize = arr.size();  // Get number of rows
    int colSize = arr[0].size();  // Get number of columns


    for(int i = 0 ; i < rowSize ; i++){  // Loop through rows
        for(int j = 0 ; j < colSize ; j++){  // Loop through columns
            if(arr[i][j] == target){  // Check if current element matches target
                return true;
                }
        }
    }
    return false;  // Return false if target is not found
}


int main(){
// Create a 2D vector (vector of vectors) named 'arr' with 4 rows and 3 columns.
// Each element in the 2D vector is initialized to 0.

vector<vector<int>> arr(4, vector<int>(3, 0));
int num = 1;
int rowSize = arr.size();  // Get number of rows
int colSize = arr[0].size();  // Get number of columns

// Print the 2D vector.
for (int i = 0; i < rowSize; i++) {  // Loop through rows
    for (int j = 0; j < colSize; j++) {  // Loop through columns
        arr[i][j] = num++;  // Print each element
    }
}

for (int i = 0; i < arr.size(); i++) {
    for (int j = 0; j < arr[i].size(); j++) {
        cout << arr[i][j] << " ";  // Print each element
    }
    cout << endl;  // Print new line after each row
}

int target  = 40;  // Target value to search

bool ans = findTarget(arr,target);  // Call function to check if target exists
cout<<"Target Found:"<<ans;  // Print result
}