#include<iostream>
using namespace std;

int main(){
int n;
cout << "Enter a number: ";
cin >> n;

for(int i = 0 ; i < 2*n ; i++){
    int condition1 = i < n ? i : n + (n - i - 1);
    int spaces = i < n ? 2* (n-i-1) : i - condition1 - 1;
    for(int j = 0 ; j < 2*n ; j++){
        if(j<=condition1){
        cout<<"*";
        }
        else if(spaces>0){
            cout<<" ";
            spaces--;
        }
        else{
            cout<<"*";
            }

    }
    cout<<endl;
}
}