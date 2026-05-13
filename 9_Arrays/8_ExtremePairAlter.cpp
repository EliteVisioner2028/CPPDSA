#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int left = 0;
    int right = n - 1;

    cout << "Alternate left-right elements: ";
    while(left<=right){
        if(left==right){
            cout<<arr[left]<<" ";
        }
        else{
            cout<<arr[left]<<" ";
            cout<<arr[right]<<" ";
        }
        left++;
        right--;
    }
    cout << endl;
    return 0;
}

// 1 2 3 4 5
/*
   ----Step 1----

while(left(0) <= right(4)){
if(arr[0] == arr[1]){
No
}
else{
arr[0] = 1 Print
arr[4] = 5 Print
}
left++ = arr[1]
right-- = arr[3]
}

 ----Step 2----
while(left(1) <= right(3)){
if(arr[0] == arr[1]){
No
}
else{
arr[1] = 2 Print
arr[3] = 4 Print
}
left++ = arr[2]
right-- = arr[2]
}

----Step 3----
while(left(2) <= right(2)){
if(arr[0] == arr[1]){
Yes
Print 3
}
else{
No execute
}
left++ = arr[3]
right-- = arr[1]
}
*/
