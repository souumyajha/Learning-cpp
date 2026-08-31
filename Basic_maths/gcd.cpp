#include <bits/stdc++.h>
using namespace std;

int findGcdBrute(int a, int b){
    int gcd = 1;
    for(int i = 1 ; i <= min(a,b) ; i++){
        if( a%i ==0 && b%i == 0){
            gcd = i;
        }
    }
    return gcd;
}
int findGcdBetter(int a, int b){
    int gcd = 1;
    for(int i = min(a,b) ; i>=1 ; i--){
        if( a%i ==0 && b%i == 0){
            return i;
        }
    }
    return 1;
}

int findGcd(int a , int b){
    while(b!=0){
        int temp = b;
        b = a;
        a = temp;
    }
   return a;
}

int main(){
    int a,b;
    cin>>a>>b;
    cout<<findGcdBrute(a,b);
    return 0;
}