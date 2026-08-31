/* check if array is sorted in an roted array
Count how many times a number is 
greater than the next number.*/

#include<iostream>
#include<vector>
using namespace std;

bool isSortedAndRotated(vector<int> &arr , int n){
    if(n == 1) return true;

    int count = 0 ;
    for(int i = 0 ; i<n ; i++){
        if(arr[i] > arr[(i+1) % n ]){
            count++;
        }
    }
    return count <= 1;
}
int main(){
    int n;
     cin>>n;
     vector<int> arr(n);
     for(int i = 0; i < n ; i++) cin>>arr[i];

     cout<<boolalpha<<isSortedAndRotated(arr,n);

     return 0;
}