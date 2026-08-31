/*return all unique combinations of numbers whose sum equals
 the target. You can use the same element multiple times.*/

#include<iostream>
#include <vector>
using namespace std;

void combinationSum(int i,
                    vector<int> &arr , 
                    int n , 
                    int target , 
                    vector<int> &ds, 
                    vector<vector<int>> &ans){

    if(i==n){
        if(target == 0){
           ans.push_back(ds);}
           return;
    }

    if(arr[i] <= target){

        ds.push_back(arr[i]);
        
        combinationSum( i, arr , n , target-arr[i] , ds , ans);

        ds.pop_back();
    }
    combinationSum( i+1, arr , n , target , ds , ans);
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    int target;
    cin>>target;
    
    vector<vector<int>> ans;
    vector<int> ds;
    combinationSum(0,arr,n,target , ds,ans);
    
    for(auto &v : ans){
        for(int x: v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}