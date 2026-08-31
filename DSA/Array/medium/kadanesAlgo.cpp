/*Kadane's Algorithm is an efficient algorithm
used to find the maximum sum of a contiguous 
subarray in an array.*/

#include<iostream>
#include<vector>
using namespace std;

int maxSubArray(vector<int> &arr){
    int n = arr.size();
    int maximum = INT_MIN;
    int sum = 0;
    for(int i = 0 ; i<n; i++){
            sum += arr[i];
            maximum = max(sum , maximum);
            if(sum<0){
                sum = 0;
            }
    }
   return maximum;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    cout<<maxSubArray(arr);

    return 0 ;
}