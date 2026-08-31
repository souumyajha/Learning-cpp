//using 2 pointers find the target subarray sum
#include<iostream>
#include<vector>
using namespace std;

vector<int> targetSum(vector<int> &arr , int target){
    int n = arr.size();
    int i = 0 ;
    int sum = 0;
    for(int j = 0 ; j<n ; j++){
        sum += arr[j];

        while(sum>target){
          sum -= arr[i];
          i++;
        }

        if(sum==target){
            return {i,j};
        }
    }

   return {-1,-1};
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    int k;
    cin>>k;
    vector<int> ans = targetSum(arr,k);
    for(int x : ans){
        cout<<x<<" ";
    }
    return 0;
}