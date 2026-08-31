//works for sorted arrays

#include<iostream>
#include<vector>
using namespace std;

vector<int> intersection(vector<int> &arr,vector<int> &Arr){
    int n = arr.size();
    int m = Arr.size();

    vector<int> ans;

    int i = 0 ;
    int j = 0 ;
    while(i<n && j <m){
        if(arr[i] == Arr[j]){
            ans.push_back(arr[i]);
            i++;
            j++;
        }
        else if(arr[i] < Arr[j]){
            i++;
        }
        else{
            j++;
        }
    }
    return ans;
}
itn main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0; i < n ;i++) cin>>arr[i];

    int m;
    cin>>m;
    vector<int> Arr(m);
    for(int i = 0 ; i < m ; i++) cin>>Arr[i];

    vector<int> common = intersection(arr, Arr);
    for(itn x: common){
        cout<<x<<" ";
    }

    return 0;
}