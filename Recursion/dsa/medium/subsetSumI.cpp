/*Find the sum of every possible subset of the given
 array and return (or print) all the subset sums.*/

#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

void subsetSum(int ind, int sum ,vector<int> &arr, vector<int> &sumSubsets){

    if(ind == arr.size()){
        sumSubsets.push_back(sum);
        return;
    }

    subsetSum(ind+1 , sum+arr[ind] , arr , sumSubsets);
    subsetSum(ind+1 , sum , arr , sumSubsets);

}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    vector<int> sumSubsets;
    subsetSum(0,0,arr,sumSubsets);

    sort(sumSubsets.begin() , sumSubsets.end());
    for(auto x: sumSubsets){
        cout<<x<<" ";
    }
    return 0;
}