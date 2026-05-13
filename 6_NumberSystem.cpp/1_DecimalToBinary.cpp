#include <iostream>
#include <cmath>
using namespace std;

// 1. Division Method

// int convertDecimalToBinary(int decimalnumber){
//     int i = 0;
//     float binarynumber = 0;
//     while(decimalnumber>0){
//     int remainder = decimalnumber % 2;
//     binarynumber = remainder * pow(10,i++) + binarynumber;
//     decimalnumber = decimalnumber/2;
// }
// return binarynumber;
// }

// int main() {
//     int decimalInput;
//     cout << "Enter a Decimal Number: ";
//     cin >> decimalInput;
//     int binaryResult = convertDecimalToBinary(decimalInput);
//     cout << "Binary Representation of " << decimalInput << " is " << binaryResult;
//     return 0;
// }

// 2. Bitwise Method
int convertDecimalToBinary(int decimalnumber){
    int i = 0;
    float binarynumber = 0;
    while(decimalnumber>0){
    int remainder = decimalnumber & 1;
    binarynumber = remainder * pow(10,i++) + binarynumber;
    decimalnumber = decimalnumber>>1;
}
return binarynumber;
}


int main() {
    int decimalInput;
    cout << "Enter a Decimal Number: ";
    cin >> decimalInput;
    int binaryResult = convertDecimalToBinary(decimalInput);
    cout << "Binary Representation of " << decimalInput << " is " << binaryResult << endl;
}