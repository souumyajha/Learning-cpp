#include<iostream>
#include<vector>
using namespace std;

vector<int> intersection(vector<int> &arr, int n , vector<int> &arr1 , int m){
    vector<int> res;

    int vis[m] = {0};
    for(int i = 0 ; i<n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(arr[i] == arr1[j] && vis[j] == 0){
                res.push_back(arr[i]);
                vis[j] = 1;
                break;
            }
        }
    }
    return res;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ;i++) cin>>arr[i];

    int m;
    cin>>m;
    vector<int> arr1(m);
    for(int i = 0 ; i < m ;i++) cin>>arr1[i];

    vector<int> Array = intersection(arr, n , arr1 , m);
    for(auto x : Array){
        cout<<x<<" ";
    }
    return 0;
}