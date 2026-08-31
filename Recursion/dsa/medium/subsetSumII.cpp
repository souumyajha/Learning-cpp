/*Find all unique subsets of a given array that may
 contain duplicate elements.*/

 #include<iostream>
 #include<vector>
 #include<algorithm>
 using namespace std;

 void findSubsets(int ind , vector<int> &arr ,int n ,vector<vector<int>> &ans,vector<int> &ds){
   ans.push_back(ds);
   
   for(int i = ind; i < n ; i++){
    if(i > ind && arr[i]==arr[i-1]) continue;
    ds.push_back(arr[i]);
    findSubsets(i+1 , arr,n,ans,ds);
    ds.pop_back();
   }

 }
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i<n ; i++) cin>>arr[i];

    sort(arr.begin() , arr.end());

    vector<vector<int>> ans;
    vector<int> ds;
    findSubsets( 0 , arr, n , ans,ds);
    
    for(auto &v: ans){
        for(int x: v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}