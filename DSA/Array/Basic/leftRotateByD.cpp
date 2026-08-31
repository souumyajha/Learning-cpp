// Rotate an array by d elements

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void leftRotatebyD(vector<int> &arr , int n , int d){

    d = d%n;

    reverse(arr.begin() , arr.begin()+d);
    reverse(arr.begin()+d , arr.end());
    reverse(arr.begin() , arr.end());
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i<n ; i++) cin>>arr[i];
 
    int d;
    cin>>d;

    leftRotatebyD(arr,n, d);

    for(int x: arr){
        cout<<x<<" ";
    }
  return 0;
}