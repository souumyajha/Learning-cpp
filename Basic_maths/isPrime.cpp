#include<bits/stdc++.h>
using namespace std;

bool isPrimeBrute(int n){
    if (n < 1) return false;
    int count = 0;
    for(int i = 1 ; i <= n ; i++){
        if(n%i == 0){
            count++;
        }
    }
    if(count == 2) return true;
    return false;
}
bool isPrimeOptimal(int n){
    if (n < 1) return false;
    int count = 0;
    for(int i = 1 ; i*i <= n ; i++){
        if(n%i == 0){
            count++;
            if(i != n/i){
                count++;
            }
        }
    }
    if(count == 2) return true;
    return false;
}
bool isPrime(int n){
    if (n < 1) return false;
    
    for(int i = 2 ; i*i <= n ; i++){
        if(n%i == 0) return false;
    }
   return true;
}
int main(){
    int n;
    cin>>n;
    cout<<boolalpha<<isPrime(n);
    return 0;
}