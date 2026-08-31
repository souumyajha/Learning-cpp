//get permutations of arr
#include<iostream>
#include<vector>
using namespace std;

void getPermutation(int ind, vector<int> &arr , int n , vector<vector<int>> &ans){
     
    if( ind == n){
        ans.push_back(arr);
        return ;
    }
    for(int i = ind ;i < n ; i++){
        swap(arr[i] , arr[ind]);
        getPermutation(ind+1 , arr, n , ans);
        swap(arr[i] , arr[ind]);
    }

}
int main(){
    int n ;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    vector<vector<int>> ans;
    getPermutation( 0 , arr , n ,ans);

    for(auto &v: ans){
        for(int x: v){
            cout<<x<<" ";
        }
        cout<<endl;
    }

    return 0;
}