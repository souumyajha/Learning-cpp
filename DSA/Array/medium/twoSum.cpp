#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int> &arr, int x){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        int first = arr[i];
        for(int j = i+1 ; j<n ; j++){
            int second = arr[j];
            int sum = first + second;
            if( sum == x){
                return {i,j};
            }
        }
    }
    return {-1,-1};
}

vector<int> twoSumBetter(vector<int> &arr , int target){
    int n = arr.size();
    map<int, int>mpp;
    for(int i = 0 ; i < n ; i++){
        int need = target - arr[i];
        if(mpp.find(need) != mpp.end()){
            return {mpp[need] , i};
        }
        mpp[arr[i]] = i;
    }
    return{-1,-1};
}
//two pointers plus sorting but this does not return the indices
bool twoSumOptimal(vector<int> &arr,int target){
    int n = arr.size();
    sort(arr.begin() , arr.end());
    int i = 0 ; int j = n-1;
    while(i<j){
        int sum = arr[i] + arr[j];
        if(sum == target){
            return true;
        }
        else if(sum > target){
            j--;
        }else{
            i++;
        }
    }
    return false;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i  < n; i++) cin>>arr[i];

    int target;
    cin>>target;

    vector<int> ans = twoSum(arr , target);
    for(int x: ans){
        cout<<x<<" ";
    }
    
    return 0;
}