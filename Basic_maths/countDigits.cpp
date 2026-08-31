#include <bits/stdc++.h>
using namespace std;

// int countDigits(int n){

//     if (n==0) return 1;

//     n = abs(n);

//     int count = 0 ;
//     while(n!=0){
//         count++;
//         n = n/10;
//     }
//     return count;
// }

int countDigits(int n){
    int count = (int)(log10(n)+1);
    return count;
}
int main(){
    int n;
    cin>>n;
    cout<<countDigits(n);
    return 0;
}