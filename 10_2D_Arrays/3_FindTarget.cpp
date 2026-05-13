#include<iostream>
using namespace std;

bool findTarget(int arr[][4] , int rowSize , int colSize , int target){
    for(int i = 0 ; i < rowSize ; i++){
        for(int j = 0 ; j < colSize ; j++){
            if(arr[i][j] == target){
                return true;
                }
        }  
    }
    return false;
}

int main(){
    int arr[3][4] = {
    {1,2,3,4},
    {5,6,7,8},
    {9,10,11,12}
    };

    int rowSize = 3;
    int colSize = 4;
    int target = 7;

    bool ans = findTarget(arr,rowSize,colSize,target);
    cout<<"Answer found :"<<ans;
}
