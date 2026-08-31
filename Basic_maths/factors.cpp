#include <bits/stdc++.h>
using namespace std;

// vector<int> factors(int n){
//     vector<int> res;
//     for(int i = 1 ; i*i <= n ; i++){
//        if(n%i == 0){
//         res.push_back(i);
//          if(i != n / i) {
//                 res.push_back(n / i);
//             }
//        }
        
//     }
//     sort(res.begin() , res.end());
//     return res;
// }
vector<int> factors(int n){
    vector<int> res;
    for(int i = 1 ; i <= n ; i++){
        if( n%i == 0 ){
            res.push_back(i);
        }
        
    }
    return res;
}
int main(){
    int n ; 
    cin>>n;
    
    vector<int> fact =factors(n);
    for(int x : fact){
        cout<<x<<" ";
    }
    
    return 0;
}
