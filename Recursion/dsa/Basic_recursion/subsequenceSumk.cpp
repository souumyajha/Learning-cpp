#include <iostream>
#include <vector>
using namespace std;

void subseqSumOfK(int i , vector<int> &ds , int arr[] , int s , int sum , int n){
    
    if( i == n){
        if(s == sum){
            for(int x : ds) cout<<x<<" ";
            cout<<endl;
        }
        return;
    }
    
    //take
    ds.push_back(arr[i]);
    s += arr[i];

    subseqSumOfK(i+1 , ds , arr, s , sum , n);
    
    //backtrack
    s -= arr[i];
    ds.pop_back();
    
    //not take
    subseqSumOfK(i+1 , ds , arr, s , sum , n);

}
int main(){
    int n ;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    cin >> arr[i];
    
    int sum ;
    cin>>sum;

    vector<int> ds;
    subseqSumOfK( 0 , ds, arr , 0 , sum , n);
    
    return 0;
}