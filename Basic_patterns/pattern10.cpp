#include<iostream>
using namespace std;
void pattern10(int n){
   for(int i = 0 ; i < n ; i++){
    for(int j = 0 ; j <= i ;j++){
        cout<<"*";
    }
    cout<<endl;
   }
}
void pattern10_inverted(int n){
    for(int i=n+1; i<2*n ; i++){
        for(int j = 0 ; j < 2*n-i ; j++){
            cout<<"*";

        }
        cout<<endl;
    }

}
int main(){
    int n ;
    cin>>n;
    pattern10(n);
    pattern10_inverted(n);
    return 0;
}