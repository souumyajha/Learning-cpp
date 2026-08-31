#include<iostream>
#include<vector>
using namespace std;

int largestElement(vector<int> &arr){
    int largest = arr[0];
    int n =arr.size();
    for(int i = 1; i<n ; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    return largest;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i< n ; i++){
        cin>>arr[i];
    }
    cout<<largestElement(arr);
    return 0;
}