#include<iostream>
using namespace std;

int main(){
    int rows;
    cout<<"Enter number of rows for creating square pattern:";
    cin>>rows;

    for(int i = 0 ; i < rows; i++){
        for(int j = 0; j < rows; j++){
        if(i == 0 || i == rows - 1 || j == 0 || j == rows - 1){
            cout<<"* ";
        }
        else{
            cout<<"  ";
            }
    }
    cout<<endl;
}
}