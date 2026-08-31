#include <iostream>
using namespace std;

void pattern7(int n){
    for(int i = 1 ; i <=n ; i++){
        //front spaces
        for(int j = 1 ; j <= n-i ;j++ ){
            cout<<" ";
        }
        //star
        for(int j = 1; j <=i*2-1 ; j++){
            cout<<"*";
        }
        //suffix blanks
        for(int j=0; j <= n-i ;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    pattern7(n);
    return 0;
}