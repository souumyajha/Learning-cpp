#include<iostream>
#include<vector>
using namespace std;

void consecutives(vector<int> &arr){
    int n = arr.size();
    int cnt = 0;
    int cnt1 = 0;
    int cnt2 = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] == 0) cnt++;
        else if(arr[i] == 1) cnt1++;
        else cnt2++ ;
    }
    for(int i = 0 ; i < cnt ; i++){
         arr[i] = 0;
    }
    for(int i = cnt ; i< cnt+cnt1 ; i++) {
        arr[i] = 1;
    }
    for(int i = cnt+cnt1 ; i<n ; i++) {
        arr[i] = 2;
    }

}

//using pointers
void consecutivesOptimal(vector<int> &arr){
    int n = arr.size();
    int low = 0;
    int mid = 0;
    int high = n-1;
    while(mid <= high){
        if(arr[mid]  == 0){
            swap(arr[mid] , arr[low]);
            low++;
            mid++;
        }
        if(arr[mid] == 1){
            mid++;
        }
        if(arr[mid] == 2){
            swap(arr[mid] , arr[high]);
            high--;
            mid++;
        }
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    consecutivesOptimal(arr);
    for(int x: arr){
        cout<<x<<" ";
    }
    return 0;
}