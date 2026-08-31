//find missing number in a sequence from 1-n

#include<iostream>
#include<vector>
using namespace std;

int findMissingBrute(vector<int> &arr){
    int n = arr.size()+1;
    
    
    for(int i = 1 ; i <= n ; i++){
        bool found = false;
        for(int j = 0 ; j<n ; j++){
            if(arr[j] == i){
                found = true;
                break;
            }
        }
        if(!found) return i;
    }
    return -1;
}

int findMissingBetter(vector<int> &arr){
    int n = arr.size();
    
    vector<int> hash(n+1 , 0);
    for(int i = 0 ; i < n ; i++){
        hash[arr[i]]++;
    }

    for(int i = 0; i < n ; i++){
        if(hash[i] == 0) return i;
    }
    return -1;
}

int findMissingOptimal(vector<int> &arr){
    int n = arr.size()+1;
    int expected = n* (n+1) / 2;

    int actual = 0;
    for(int i = 0 ; i < n ; i++){
        actual += arr[i];
    }

    return expected - actual;
}

int findMissingXOR(vector<int> &arr){
    int n = arr.size() + 1;
    int allXOR = 0;
    for(int i = 1 ; i < n; i++){
        allXOR = allXOR ^ i;
    }
    for(int num : arr){
        allXOR = allXOR ^ num;
    }
    return allXOR;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n-1);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];
    cout<<findMissingXOR(arr);
    return 0;
}