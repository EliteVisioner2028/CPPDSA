// #include<iostream>
// using namespace std;

// int maximum(int arr[], int n) {
//     int max = arr[0];
//     for (int i = 0 ; i < n ; i++){
//         if(arr[i] > max){
//             max = arr[i];
//         }
//     }
//     return max;
// }

// int main() {
//     int n;
//     cout << "Enter the size of array: ";
//     cin >> n;
//     int arr[n];
//     cout << "Enter the elements according to provided size: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     int max = maximum(arr, n); // Call the maximum function.
//     cout << "Maximum element is: " << max << endl;
//     return 0;
// }


#include<iostream>
#include<limits.h>
using namespace std;

int findmax(int arr[] , int size){
    int maxAns = INT_MIN;
    for(int i = 0 ; i < size ; i++){
        if(arr[i]>maxAns){
            maxAns = arr[i];
        }
    }
    return maxAns;
}

int main(){
    int n;
    cout<<"Enter size of an array:";
    cin>>n;
    int arr[n];
    cout<<"Enter the number of element according to size:";
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    int result = findmax(arr,n);
    cout<<"Maximum number is:"<<result;
}