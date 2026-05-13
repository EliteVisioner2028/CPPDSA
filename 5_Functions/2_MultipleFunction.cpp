#include<iostream>
using namespace std;

int sum(int a , int b){
    return a + b;       
}

int sub(int a , int b){
    return a - b;
}

int mul(int a , int b){
    return a * b;
}

int division(int a , int b){
if (b == 0) {
    cout << "Error: Division by zero is not allowed." << endl;
    return 0;
    }
    return a / b;
}

int main(){
    int a = 10, b = 2;
    cout << "Sum: " << sum(a, b) << endl;
    cout << "Sub: " << sub(a, b) << endl;
    cout << "Mul: " << mul(a, b) << endl;
    cout << "Div: " << division(a, b) << endl;
    return 0;
}