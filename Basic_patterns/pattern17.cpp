#include<iostream>
using namespace std;

void pattern17(int n){
   
    for(int i = 1 ; i<=n ; i++){
        //spaces
        for(int j = 1; j<=n-i ;j++){
            cout<<" ";
        }
        //alpha
        char ch ='A';
        for(int j = 1; j<= 2*i-1 ;j++){
            cout<<ch;
            if(j<i) ch ++;
            else ch--;
        }
        //spaces
        for(int j = 1; j<=n-i ;j++){
            cout<<" ";
        }
        cout<<endl;
    }

}
int main(){
    int n;
    cin>>n;
    pattern17(n);
    return 0 ;
}