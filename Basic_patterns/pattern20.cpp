#include<iostream>
using namespace std;

void pattern20(int n){
    
    for(int i = 1 ; i <=n ; i++){
        //stars
        for(int j = 1; j <=i ; j++){
            cout<<"*";
        }
        //spaces
        for(int j = 0 ; j < 2*n-2*i ; j++){
            cout<<" ";
        }
        //stars
        for(int j = 1 ; j<=i ; j++){
            cout<<"*";
        }
        
        cout<<endl;
    }

}
void pattern20_inverted(int n){
    int iniS = 2;
    for(int i = 1 ; i <= n-1 ; i++){
        //stars
        for(int j = 0; j < n-i ; j++){
            cout<<"*";
        }
        //spaces
        for(int j = 0 ; j < iniS  ; j++){
            cout<<" ";
        }
        //stars
        for(int j = 0 ; j< n-i ; j++){
            cout<<"*";
        }
        iniS += 2;
        cout<<endl;
    }

}




int main(){
    int n;
    cin>> n ;
    pattern20(n);
    pattern20_inverted(n);

    
    return 0;

}