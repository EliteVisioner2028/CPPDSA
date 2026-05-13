#include<iostream>
using namespace std;

int factorial(int n) {
    int result = 1;
    for(int i = 1; i <= n; i++) {
        result *= i; // Multiply result by i
    }
    return result;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    
    int facto = factorial(n);
    cout << "Factorial of " << n << " is " << facto << endl;
}
