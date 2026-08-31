#include<iostream>
#include<map>
#include<vector>
using namespace std;

int majorityElement(vector<int> &arr){
    int n = arr.size();
    
    map<int, int>mp;

    for(int i = 0 ; i < n ; i++){
        mp[arr[i]]++;
    }

    for(auto it : mp){
        if(it.second > (arr.size() / 2)){
            return it.first;
        }
    }
    return -1;
}

int majorityElementBrute(vector<int> &arr){
    int n = arr.size();
  
    for(int i = 0 ; i < n ; i++){
          int count = 0;
        for(int j = 0 ; j < n ; j++){
            if(arr[i] == arr[j]){
                count++;
            }
        }
        if(count > arr.size() / 2){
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

    cout<<majorityElementBrute(arr);

    return 0 ;
}