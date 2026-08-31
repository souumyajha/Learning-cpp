#include<iostream>
#include<vector>

using namespace std;

int secondSmallest(vector<int> &arr){
    int smallest = arr[0];
    int second_smallest = INT_MAX;
    for(int i = 1 ; i <arr.size() ; i++){
        if(arr[i] < smallest){
            second_smallest = smallest;
            smallest = arr[i];
        }else if(arr[i] < second_smallest && arr[i]!= smallest){
            second_smallest = arr[i];
        }
    }
    if(second_smallest == INT_MAX) return -1;
    return second_smallest;
}
int main(){
    int n ; 
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    cout<<secondSmallest(arr);
    return 0;
}