#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of an array:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of an array:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"The array is:";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}