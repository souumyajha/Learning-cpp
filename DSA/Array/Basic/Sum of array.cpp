#include<iostream>
#include<vector>
using namespace std;

int sum(vector<int> &arr){
    int n = arr.size();
    int sum = 0;
    for(int i = 0 ; i < n ; i++){
        sum += arr[i];
    }
    return sum;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i =0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }
    cout<<sum(arr);
    return 0;
}