#include<iostream>
using namespace std;

//Two variable approach
int main(){
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    int arr[size];
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int zeroCount = 0;
    int oneCount = 0;
    for(int i = 0; i < size; i++){
        if(arr[i] == 0){
            zeroCount++;
            }
            else if(arr[i] == 1){
                oneCount++;
                }
    }
        cout << "Number of zeros: " << zeroCount << endl;
        cout << "Number of ones: " << oneCount << endl;
}