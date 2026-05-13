#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<char>v = {'a' , 'e' , 'i' , 'o' , 'u'};

    v[3] = 'D';
    v.at(2) = 'F';

    for(int i = 0 ; i < v.size() ; i++){
        cout<<v[i]<<" ";
    }
    
    return 0;
}