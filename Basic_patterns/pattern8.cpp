#include <iostream>
using namespace std;

void pattern8(int n){
    for(int i = 0 ; i <n ; i++){
        //blank
        for(int j=0 ; j<i ; j++){
            cout<<" ";
        }
        //star
        for(int j=0 ; j< n*2 - i*2 -1 ; j++ ){
            cout<<"*";
        }
        //blank
        for(int j=0 ; j<i ; j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    pattern8(n);
    return 0;
}