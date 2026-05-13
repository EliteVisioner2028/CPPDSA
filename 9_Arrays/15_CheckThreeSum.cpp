#include<iostream>
using namespace std;

int checkthreesum(int arr[] , int n , int sum){
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            for(int k = 0 ; k < n ; k++){
                if(i!=j!=k && arr[i] + arr[j] + arr[k] == sum){
                    cout<<"{"<<arr[i]<<","<<arr[j]<<","<<arr[k]<<"} ";
                    count++;
                }
            }
        }
    }
    cout<<endl<<"Total number of pairs are:"<<count;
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

    int target;
    cout<<"Enter the target sum:";
    cin >> target;

    checkthreesum(arr , n , target);
    
}