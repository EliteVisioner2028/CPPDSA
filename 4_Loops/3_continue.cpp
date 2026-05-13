#include<iostream>
using namespace std;

int main(){
    //for(initialization , condition , updation){}
    //Interviewer
    for(int i = 1 ; i <= 5 ; i++){
        if(i==3){
            continue;
        }
        cout<<i<<endl;
    }
    // If you initialize and update the loop variable outside the `for` loop, you can skip those parts inside the loop.
}

