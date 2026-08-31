#include<iostream>
#include<vector>
using namespace std;

vector<int> unionArr(vector<int> &arr, int n , vector<int> &arr1 , int n1){
    int i = 0 ; 
    int  j = 0 ;

    vector<int> res;

    while(i< n && j<n1){
      if(arr[i] <= arr1[j]){
        if(res.size() == 0 || res.back() != arr[i]){
            res.push_back(arr[i]);
        }
        i++;
      }else{
        if(res.size() == 0 || res.back() != arr1[j] ){
            res.push_back(arr1[j]);
        }
        j++;
      }
    }
    while(i<n){
        if(res.size() == 0 || res.back() != arr[i]){
            res.push_back(arr[i]);
        }
        i++;
    }
    while(j<n1){
        if(res.size() == 0 || res.back() != arr1[j] ){
            res.push_back(arr1[j]);
        }
        j++;
    }
    return res;
}
int main(){
int n;
    cin>>n;
    vector<int> arr(n);
    for(int i= 0 ; i< n ; i++) cin>>arr[i];

    int n1;
    cin>>n1;
    vector<int> arr1(n1);
    for(int i= 0 ; i< n1 ; i++) cin>>arr1[i];

    vector<int> sortedArray = unionArr(arr,n , arr1 , n1);

    for(int x : sortedArray){
        cout<<x<<" ";
    }
    return 0;
}