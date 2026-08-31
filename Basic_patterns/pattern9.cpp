#include<iostream>
using namespace std;

void pattern9_py(int n){
    for(int i = 0; i<n ; i++){
        for(int j = 0 ; j < n-i-1 ;j++){
        cout<<" ";
        }
        for(int j = 0 ; j< i*2+1 ; j++){
            cout<<"*";
        }
        for(int j =0;j < n-i-1 ;j++ ){
            cout<<" ";
        }
        cout<<endl;
    }
}
void pattern9_inverted_py(int n){
    for(int i = 0; i<n ; i++){
        for(int j = 0 ; j<i ;j++ ){
        cout<<" ";
        }
        for(int j = 0 ; j< n*2-i*2-1 ; j++){
            cout<<"*";
        }
        for(int j =0; i<i ;j++ ){
            cout<<" ";
        }
        cout<<endl;
    }
}


int main(){
    int n;
    cin>>n;
    pattern9_py(n);
    pattern9_inverted_py(n);
    return 0;
}