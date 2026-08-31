// Subsequences: contiguous or non-contiguous sequences that preserve the original order.

#include <iostream>
#include <vector>
using namespace std;

void printSubsequence(int i , vector<int> &ds ,int arr[], int n){
    if ( i >= n){
        for(int x: ds) cout<<x<<" ";
        if(ds.size() == 0) cout<<"{}";
        cout<<endl;
        return;
    } 
    //take it
    ds.push_back(arr[i]);
    
    printSubsequence(i+1 , ds , arr , n);
    
    //backtrack
    ds.pop_back();
    
    //not take it
    printSubsequence(i+1 , ds, arr , n);


}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    
    vector<int> ds;

    printSubsequence(0 , ds ,arr, n);
    
    return 0;
}