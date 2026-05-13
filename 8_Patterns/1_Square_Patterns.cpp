#include<iostream>
using namespace std;

int main() {
// Outer loop - 4 rows
    for(int i = 0 ; i < 4 ; i++){
// Inner loop
// What needs to be done in each row? The inner loop will decide.
        for(int j = 0 ; j < 4 ; j++){
// In each column, print one star.
            cout << " * ";
        }
// After printing 4 stars, move to the next line.
        cout<<endl;
    }
}
