#include <iostream>
#include <vector>
using namespace std;

int function(vector<int> &arr , int low , int high){
     
    int pivot = arr[low];
    int i = low;
    int j = high;

    while(i<j){
        while(arr[i] <= pivot && i<= high-1){
            i++;
        }
        while(arr[j] > pivot && j>= low+1){
            j--;
        }
        if(i<j) swap(arr[i] , arr[j]); 
    }
    swap(arr[low] , arr[j]);
    return j;
}
void quickSort(vector<int> &arr, int low , int high){
    
    int n = arr.size();

    if(low < high){
        int pIndex = function(arr,low,high);

        quickSort(arr , low , pIndex-1);
        quickSort(arr,pIndex+1 , high);
    }

}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    quickSort(arr , 0 , n-1);
    for(int x : arr){
        cout<<x<<" ";
    }
    return 0;
}