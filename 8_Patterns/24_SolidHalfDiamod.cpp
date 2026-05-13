//  01234
//0 *
//1 **
//2 ***
//3 ****
//4 *****
//3 ****
//2 ***
//1 **
//0 *
#include<iostream>
using namespace std;

int main(){
int n;
cout << "Enter a number: ";
cin >> n;
for(int i = 0 ; i < n ; i++){
    for(int j = 0 ; j < i + 1 ; j++){
        cout<<"*";
    }
    cout<<endl;
}

for(int i = 0 ; i < n ; i++){
    for(int j = n - i - 2 ; j>=0 ; j--){
        cout<<"*";
        }
cout<<endl;
}
}