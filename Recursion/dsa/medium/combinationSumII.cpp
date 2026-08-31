/*Find all unique combinations whose sum equals the target.
 Each element can be used at most once.*/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void findCombination(int ind , vector<int> &arr,int target , vector<vector<int>> &ans, vector<int> &ds ){
     if(target == 0){
        ans.push_back(ds);
        return;
     }
     for(int i = ind ; i< arr.size() ; i++){
        if( i > ind && arr[i] == arr[i-1]) continue;
        if(arr[i] > target) break;
        ds.push_back(arr[i]);
        findCombination(i+1 , arr, target-arr[i] , ans , ds);
        ds.pop_back();
     }

}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];
    
    sort(arr.begin() , arr.end());

    int target;
    cin>>target;

    vector<vector<int>> ans;
    vector<int> ds;
    findCombination(0 , arr, target , ans , ds);

    for(auto &v: ans){
        for(int x: v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}