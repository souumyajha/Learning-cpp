#include<iostream>
using namespace std;
void pattern15(int n){
    for(int i = 0 ; i<n ; i++){
        char ch ='A';
        for(int j = 0 ; j< n-i ; j++){
            cout<<ch;
            ch += 1;
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    pattern15(n);
    return 0;
}