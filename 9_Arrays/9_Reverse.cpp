// Before swapping remember the logic of swap
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int size;
    cout<<"Enter the size of an array:";
    cin>>size;
    int arr[size];

    cout<<"Enter the elements:";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }

    int left = 0;
    int right = size - 1;

    while(left<=right){
        swap(arr[left] , arr[right]);
        left++;
        right--;
    }
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
}