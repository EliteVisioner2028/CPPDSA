#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter an Integer:";
    cin>>n;

    if(cin.fail()){
        cout<<"Invalid Input";
    }
    else{
        cout<<"You Entered: "<<n;
}
}