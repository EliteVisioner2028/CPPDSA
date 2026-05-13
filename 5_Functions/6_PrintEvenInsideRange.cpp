#include<iostream>
using namespace std;

int printEvenRange(int first , int last){
    for(int i = first; i <=last ; i++){
        int n = i ;
        if((n&1)){
            cout<<n<<" ";
        }
    }
}
int main(){
    
    printEvenRange(1 , 10);
}
