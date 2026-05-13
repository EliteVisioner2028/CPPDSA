//Remember
// fill(start_pointer, end_pointer, value);

#include<iostream>
using namespace std;

int main(){

// int arr[3];

// fill(arr , arr + 3 , 23);
// cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2];
// cout<<endl;
//Output : 23 23 23


// int arr[3] = {0,0,0};
// fill(arr,arr+2,23);
// cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2];
// cout<<endl;

//Output 23 23 0

 const int PRODUCT_COUNT = 5;
    string products[PRODUCT_COUNT] = {"Milk", "Bread", "Eggs", "Sugar", "Oil"};
    int quantitySold[PRODUCT_COUNT];

    // ✅ Step 1: Reset quantity sold to 0 using fill()
    fill(quantitySold, quantitySold + PRODUCT_COUNT, 0);

    // ✅ Step 2: Simulate daily sales input
    cout << "📦 Enter quantity sold for each product today:\n";
    for (int i = 0; i < PRODUCT_COUNT; ++i) {
        cout << products[i] << ": ";
        cin >> quantitySold[i];
    }

    // ✅ Step 3: Print sales report
    cout << "\n🧾 DAILY SALES REPORT:\n";
    for (int i = 0; i < PRODUCT_COUNT; ++i) {
        cout << products[i] << ": " << quantitySold[i] << " units sold\n";
    }

    return 0;
}