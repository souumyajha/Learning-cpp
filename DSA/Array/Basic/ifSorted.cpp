#include<iostream>
#include<vector>
using namespace std;

bool ifSorted(vector<int> &arr, int n){
   if(n == 1) return true;

   for(int i = 1 ; i < n ; i++){
    if(arr[i-1] > arr[i])
       return false;
   }
   return true;
}
int main(){
    int n ; 
    cin>>n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) cin>>arr[i];

    cout<<boolalpha<<ifSorted(arr , n);

    return 0;
}