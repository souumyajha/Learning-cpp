#include<iostream>
#include<vector>
#include<set>
using namespace std;

vector<int> findUnion(vector<int> &arr , int n , vector<int> &arr1, int n1){
   
    set<int> set;
    for(int i = 0 ; i < n ; i++){
        set.insert(arr[i]);
    }
      
    for(int i = 0 ; i < n1 ; i++){
        set.insert(arr[i]);
    }

    vector<int> temp;
    for(auto it: set){
        temp.push_back(it);
    }

    return temp;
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

    vector<int> sortedArray = findUnion(arr,n , arr1 , n1);

    for(int x : sortedArray){
        cout<<x<<" ";
    }
    return 0;
}