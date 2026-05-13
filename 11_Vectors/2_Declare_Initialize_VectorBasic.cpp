#include<iostream>
#include<vector>
using namespace std;

void printV(vector<int>v){
    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] << " ";
    }
    cout << endl;
}

int main(){

    //1. Creating empty vector
    vector <int> v1;

    //2. Creating a vector of 5 elements
    vector <int> v2 = {1,2,3,4,5};

    //3. Creating a vector of 5 elements with default value
    vector <int> v3 (5,10);

    printV(v1);
    printV(v2);
    printV(v3);
    
}