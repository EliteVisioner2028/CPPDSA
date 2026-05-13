#include<iostream>
#include<algorithm>
using namespace std;

// void Transpose(int arr[][3] , int rowSize , int colSize){
//     int transpose[100][100] = {0};

//     for(int i = 0 ; i < rowSize ; i++){
//         for(int j = 0 ; j < colSize ; j++){
//             transpose[i][j] = arr[j][i];
//         }
//     }

//     for(int i = 0 ; i < rowSize ; i++){
//         for(int j = 0 ; j < colSize ; j++){
//             cout<< transpose[i][j] <<" ";
//         }
//         cout<<endl;
//     }
// }



void swap (int arr[][3] , int rowSize , int colSize){
    for(int i = 0 ; i < rowSize ; i++){
        for(int j = i ; j < colSize ; j++){
            swap(arr[i][j] , arr[j][i]);
        }
    }

    for(int i = 0 ; i < rowSize ; i++){
        for(int j = 0 ; j < colSize ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    int arr[3][3] = {
                    {10, 20, 100},
                    {30, 40, 200},
                    {50, 60, 300}
                   };

    int rowSize = 3;
    int colSize = 3;

    // Transpose(arr, rowSize, colSize);
    swap(arr, rowSize, colSize);

}