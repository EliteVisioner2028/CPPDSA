#include<iostream>
using namespace std;
int main(){
    int height,weight;
    cout<<"Enter your height";
    cin>>height;
    cout<<"Enter your Weight";
    cin>>weight;

    if(height>5){
        if(weight>70){
            cout<<"Your BMI is  good";
        }
        else{
            cout<<"Your BMI is not good";
        }
    }
    else{
        cout<<"Please drink complain";
    }
}