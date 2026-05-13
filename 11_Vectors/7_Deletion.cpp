#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<char>v = {'a','i','e','o','u'};

    //Deletion of last element
    v.pop_back();
    for(int i = 0 ; i < v.size() ; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;


    //Deleting element in between like e

    v.erase ( find ( v.begin() , v.end() , 'e'));
    for(int i = 0 ; i < v.size() ; i++){
        cout<<v[i]<<" ";
    }
}
