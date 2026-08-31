//left rotate by one element

#include<iostream>
#include<vector>
using namespace std;

void leftRotatebyOne(vector<int> &arr , int n){
    int temp = arr[0];
    for(int i = 1 ; i<n ; i++){
        arr[i-1] = arr[i];
    }
    arr[n-1] = temp;
}
int main(){
    int n ;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }

    leftRotatebyOne(arr,n);
    
    for(int x: arr){
        cout<<x<<" ";
    }
    return 0;
}
