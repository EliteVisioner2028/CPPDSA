#include<iostream>
using namespace std;

int main(){

    //Case 1:
    // int i;
    // for(i = 1 ; i<=5 ; i++);
    // {
    //     cout<<i;//Output:6
    // }

    //Case 2:
    // for(int i = 1 ; i<=5 ; i++);
    // {
    //     cout<<i;//error: 'i' was not declared in this scope
    // }

    //Case 3:
    // if(5<=10){
    //     cout<<"Hello";//Output Hello
    // }

    //Case:4
    int i;
    cout << "Please enter an integer: ";
    if (cin >> i) {
        cout << "Hey, you entered a valid integer!";
    } else {
        cout << "Oops, that wasn't a valid integer!";
    }
    return 0;

}
