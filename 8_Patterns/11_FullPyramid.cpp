#include<iostream>
using namespace std;

// Rule 1: Print n (number of rows for the pyramid)
// Rule 2: Spaces analysis:
/*
row 0 - spaces n-1
row 1 - spaces n-2
row 2 - spaces n-3
row 3 - spaces n-4
Formula: spaces = n - row - 1
*/

// Rule 3: Stars analysis:
/*
row 0 - 1 star
row 1 - 2 stars
row 2 - 3 stars
row 3 - 4 stars
Formula: stars = row + 1 (each followed by a space for pyramid shape)
*/

int main(){
    int n;
    cout<<"Enter a value:";
    cin>>n;

for(int i = 0 ; i < n ; i++)
{

        //1.spaces print

        for(int j = 0 ; j < n - i - 1 ; j++){
            cout<<" ";
        }

        //2.stars print
        
        for(int k = 0 ; k < i+1 ; k++){
            cout<<"* ";
        }
    cout<<endl;
}
}

