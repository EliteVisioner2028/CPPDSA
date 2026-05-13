#include<iostream>
using namespace std;

int printAllTriplets(int arr[] , int n )
{
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            for(int k = 0 ; k < n ; k++){
                cout << "{"<<arr[i]<<","<<arr[j]<<","<<arr[k]<<"}"; 
                count++;
            }
            cout << endl;
        }
    }
    cout<<"The pairs are: " << count;
}

int main(){

int n;
cout<<"Enter the size of an array:";
cin >> n;

int arr[n];
cout<<"Enter the elements of an array:";
for(int i = 0 ; i < n ; i++){
    cin >> arr[i];
}

printAllTriplets(arr,n);

}
