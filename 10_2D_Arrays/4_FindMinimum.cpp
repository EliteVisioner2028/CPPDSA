#include<iostream>
#include<climits>
using namespace std;

int findMin(int arr[][3] , int rowSize , int colSize ){

    int minValue = INT_MAX;
    
    for(int i = 0; i < rowSize; i++){
        for(int j = 0; j < colSize; j++){
            if(arr[i][j] < minValue){
                minValue = arr[i][j];
            }
            }
}
return minValue;
}

int main() {
    int arr[3][3] = {
                    {10, 20, 100},
                    {30, 40, 200},
                    {50, 60, 300}
                   };

    int rowSize = 3;
    int colSize = 3;

    int minimum = findMin(arr,rowSize,colSize);
    cout << "Minimum value in the array is " << minimum << endl;

    return 0;
}