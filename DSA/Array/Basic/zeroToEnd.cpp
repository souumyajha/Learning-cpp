//move zeros to end

#include<iostream>
#include<vector>
using namespace std;

// void zeroToEnd(vector<int> &arr, int n ){
//     vector<int> res;
//     for(int i = 0 ; i < n ; i++){
//        if(arr[i] != 0){
//         res.push_back(arr[i]);
//        }
//     }
//     if(res.size() < n){
//         res.push_back(0);
//     }

//     arr = res;
// }

//using 2 pointer
void zeroToEnd(vector<int> &arr, int n ){
    int i = -1;
    for(int j = 0 ; j < n ; j++){
        if(arr[j] == 0){
            i = j;
            break;
        }
    }
    if( i == -1) return;

    for(int j = i+1 ; j<n ; j++){
        if(arr[j] != 0){
            swap(arr[j] , arr[i]);
            i++;
        }
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i <n ; i++) cin>>arr[i];

    zeroToEnd(arr,n);

    for(int x: arr){
        cout<<x<<" ";
    }
    return 0;
}
