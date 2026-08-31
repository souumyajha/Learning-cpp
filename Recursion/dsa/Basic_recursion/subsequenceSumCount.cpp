//subsequence sum count
#include <iostream>
#include <vector>
using namespace std;

int print(int i , int arr[] , int n , int sum , int s){

    if (i == n){
        if(s==sum) return 1;
        return 0;
    }

    s += arr[i];
    int l = print(i+1 , arr, n , sum , s);

    s -= arr[i];
    int r = print(i+1 , arr, n , sum , s);

    return l+r;
}
int main(){
    int n; 
    cin>>n;
    int arr[n];
    for(int i = 0 ; i  <n ; i ++){
        cin>>arr[i];
    }

    int sum;
    cin>>sum;

    cout<<print(0 , arr, n , sum , 0);

    return 0 ;
}