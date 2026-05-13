#include<iostream>
using namespace std;

int main(){
    //Expicit type casting    
    //Example 1:
    int num1 = 10;
    float num2 = 5.5;
    float result = num1 + (int)num2;
    cout << "Result1: " << result << endl;

    //double to int
    double num3 = 10.5;
    int result2 = (int)num3;    
    cout << "Result2: " << result2 << endl;

    //float to char
    float num4 = 65.7;
    char result3 = (char)num4;
    cout << "Result3: " << result3 << endl;

    //int to float
    int num5 = 10;
    int num6 = 3.0;
    float result4 = num5 / ((float)num6);
    cout << "Result4: " << result4 << endl;   
}