#include <iostream>
#include <cmath>
using namespace std;

int convertBinaryToDecimal(int binarynumber){
    float decimalnumber = 0;
    int i = 0;
    while(binarynumber>0){
        int remainder = binarynumber % 10;
        decimalnumber = decimalnumber + (remainder * pow(2,i++));
        binarynumber = binarynumber/10;
        }
        return decimalnumber;
}

int main(){
 int binaryInput;
    cout << "Enter a Binary Number: ";
    cin >> binaryInput;
    int decimalResult = convertBinaryToDecimal(binaryInput);
    cout << "Decimal Representation of " << binaryInput << " is " << decimalResult;
    return 0;
}