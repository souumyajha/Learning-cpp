//subsequence sum is sum
#include<iostream>
#include<vector>
using namespace std;

bool print(int i , vector<int> &ds , int arr[] , int n , int s  ,int sum){

    if(i == n){
        if(s == sum){
            for(int x: ds) 
              cout<<x<<" ";
            cout<<endl;
            return true;
        }
        return false;
    }

    ds.push_back(arr[i]);
    s += arr[i];

    if(print( i+1 , ds, arr , n ,s , sum)) return true;

    ds.pop_back();
    s -= arr[i];

    if(print(i+1 , ds, arr , n ,s , sum))  return true;

    return false;
}
int main(){
    int n ; 
    cin>> n ;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    int sum;
    cin>>sum;

    vector<int> ds;

    print(0 , ds , arr , n , 0 , sum);
    return 0;
}