#include<iostream>
using namespace std;

//Case:1

/* 
int main() {
    string name;
    cout<<"Enter your Name:";//Hari krushna
    cin>>name;
    cout<<"Name is :" <<name;//Output: Hari 
     // So, 'cin' only reads the first word before the space. 
}
*/


//Case : 2
//To read the whole string we use "getline" function
/* 
int main() {
    string name;
    cout << "Enter your Name: ";  // Example: "Hari krushna"
    // getline reads the entire line, including spaces, until Enter is pressed
    getline(cin, name);  
    cout << "Name is: " << name;  // Output: "Hari krushna"
    return 0;
}
*/


// Case:3
/*
int main() {
    //cin.ignore and cin.get
    char first,last;
    cout<<"Enter your Name: ";
    first = cin.get();  // get one character
    cin.ignore(100,' '); // ignore until space
    last = cin.get(); // get one character
    cout<<"First character is: "<<first<<last;
}
*/


//Case:4
/*When there is a leftover newline (\n) in the input buffer:
If you've used cin to read a value (like an integer or a character), it leaves the newline character in the input buffer. When you  call getline(), it may immediately read this leftover newline, causing it to stop without waiting for user input.
Solution: Use cin.ignore() to clear the newline before calling getline().*/


int main(){
int age;
string name;

cout << "Enter your Age: ";
cin >> age;  // Reads the integer
cin.ignore();

cout << "Enter your Name: ";
getline(cin,name);
cout<<"Name:"<<name<<" Age:"<<age;
}


