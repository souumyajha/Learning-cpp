//Problem Statement: Given a non-empty array 
of integers arr, every element appears
twice except for one. Find that single one.

#include<iostream>
#include<vector>
using namespace std;
// int findSingle(vector<int> &arr){
//     int n = arr.size();
   
//     for(int i = 0 ; i < n ; i++){
//         int num  = arr[i];
//         int count = 0;
//         for(int j = 0 ; j<n ; j++){
//             if(num == arr[j])
//             count++;
//         }
//         if(count == 1) return num;
//     }
//     return -1;
// }

// int findSingleBetter(vector<int> &arr){
//     int n = arr.size();
//    int maxi = 0;
//     for(int i = 0 ; i < n ; i++){
//        maxi = max(maxi , arr[i]);
//     }

//     vector<int> hash[maxi] = {0};

//     for(int i = 0 ; i < n ; i++){
//         hash[arr[i]]++;
//     }

//     if(hash[arr[i]] == 1){
//         return arr[i];
//     }
//     return -1;
// }

int findSingleOptimal(vector<int> &arr){
    int n = arr.size();
   
    map<int,int>mpp;

    for(int i = 0 ; i < n ; i++){
        mpp[arr[i]]++;
    }
    for(int i = 0 ; i < n ; i++){
    if(mpp[arr[i]] == 1){
        return arr[i];
      }
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);

    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    cout<<findSingle(arr);
    return 0;
}