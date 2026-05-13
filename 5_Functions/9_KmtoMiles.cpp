#include<iostream>
using namespace std;

float kmtomiles(float km){
    float km_to_miles = 0.621371;
    float miles = km * km_to_miles;
    return miles;
}

int main(){
    float km;
        cout<<"Enter a value in km to convert in  miles:";
        cin>>km;
        float miles = kmtomiles(km);
        cout<<"The value in miles is "<<miles<<endl;
}
