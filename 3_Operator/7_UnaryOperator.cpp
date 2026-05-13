#include<iostream>
using namespace std;

int main(){
    int a = 10;

    int result1 = ((a++) + (++a));//11 + 11 = 22
    int result2 = ((a++) + (a++));//12 + 13 = 25
    int result3 = ((a++) + (a--));//15 + 14 = 29
    int result4 = ((a--) + (a--));//14 + 13 = 27
    int result5 = ((a--) + (a++));//12 + 11 = 23
    int result6 = ((a--) + (a++));//12 + 11 = 23
    int result7 = ((a++) + (a++));//12 + 13 = 25
    int result8 = ((a--) + (a--));//14 + 13 = 27
    int result9 = ((a++) + (a--));//12 + 13 = 25
    int result10 = ((a--) + (a++));//12 + 11 = 23
    cout << result1 << endl;
    cout << result2 << endl;
    cout << result3 << endl;
    cout << result4 << endl;
    cout << result5 << endl;
    cout << result6 << endl;
    cout << result7 << endl;
    cout << result8 << endl;
    cout << result9 << endl;
    cout << result10 << endl;

}