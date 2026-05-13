#include<iostream>
using namespace std;

bool isPrime(int n){
if(n<=1){
    return false;
}
for(int i = 2 ; i <= n / 2 ; i++){
    if(n % i == 0){
        return false;
}
return true;
}
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Prime numbers up to " << num << " are: ";
    for (int i = 2; i <= num; i++) { // Start checking from 2
        if (isPrime(i)) {
            cout << i << " "; // Print the prime number
        }
    }
    cout << endl;
    return 0;
}
