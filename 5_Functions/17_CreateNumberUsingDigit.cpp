#include<iostream>
using namespace std;

int createNumberUsingDigits(int numberofDigits){
int num = 0;
for(int i = 1 ; i <= numberofDigits ; ++i){
cout<<"Enter digit "<<i<<":" ;
int digit;
cin>>digit;
num = num * 10 + digit;
}
return num;
}

int main(){
int numberofDigits;
cin>>numberofDigits;
int store = createNumberUsingDigits(numberofDigits);
cout<<"The number is "<<store<<endl;
}