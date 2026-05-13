#include<iostream>
using namespace std;

int TotalSum(int firstterm , int lastterm , int n){
    int sum = (n*(firstterm + lastterm))/2;
    return sum;
}
int main(){
    int firstterm , lastterm , n ;
    cout<<"Enter the first term of the series: ";
    cin>>firstterm ;
    cout<<"Enter the last term of the series: ";
    cin>>lastterm ;
    cout<<"Enter the number of terms in the series: ";
    cin>>n ;
    int sum = TotalSum(firstterm , lastterm , n);
    cout<<"The sum of the series is: "<<sum ;
}
