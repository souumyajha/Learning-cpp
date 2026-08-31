#include<iostream>
#include<vector>
using namespace std;

void rearrangedArray(vector<int> &arr){
    int n = arr.size();
    vector<int> pos;
    vector<int> neg;
    for(int i = 0 ; i< n ; i++){
        if(arr[i] > 0){
            pos.push_back(arr[i]);
        }else{
            neg.push_back(arr[i]);
        }
    }

    for(int i = 0 ; i < n/2 ; i++){
        arr[2*i] = pos[i];
        arr[(2*i)+1] = neg[i];
    }
}

vector<int> rearrangedArray(vector<int> &arr){
    int n = arr.size();
    int posIndex = 0 ;
    int negIndex = 1;
    vector<int> ans(n,0);
    for(int i = 0 ; i < n ; i++){
        if(arr[i] < 0){
              ans[negIndex] = arr[i];
              negIndex += 2;
        }else{
           ans[posIndex] = arr[i];
             posIndex += 2;
        }
    }
    return ans;
}
int main(){
    int n ; 
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    rearrangedArray(arr);
    for(int x : arr){
        cout<<x<<" ";
    }
    return 0;
}