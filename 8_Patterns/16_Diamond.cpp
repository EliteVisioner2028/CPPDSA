#include<iostream>
using namespace std;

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
            if(i == 0 || k == 0 || k == i + 1 - 1 )
            cout<<"* ";
            else
            cout<<"  ";
        }
    cout<<endl;
}

 for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j <  i ; j++){
            cout<<" ";
        }
        for(int k = 0 ; k < n - i ; k++){
            if( i == n - 1 || k == 0 || k == n - i - 1 ){
                cout<<"* ";
            }
            else{
            cout<<"  ";
            }
        }
        cout<< endl;
    }

}

